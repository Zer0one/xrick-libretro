/*
 * puae_chipdump: run the PUAE libretro core headless and dump its chip RAM.
 *
 * Maintainer tool for tools/extract_amiga_sound.py, which builds it; not part
 * of the core. It loads a disk image into a stock A500 (Kickstart 1.3), runs
 * it with no input and, from frame FIRST every EVERY frames up to FRAMES,
 * writes the 512 KB of chip RAM to OUTDIR/chip_NNNNN.bin. The chip RAM is
 * taken from the core's savestate ("CRAM" chunk), so no PUAE header is needed.
 *
 * Usage: puae_chipdump CORE SYSTEM_DIR SAVE_DIR IMAGE FRAMES FIRST EVERY OUTDIR
 *
 * SYSTEM_DIR must hold kick34005.A500 and, for an IPF image, capsimg.
 */
#include <dlfcn.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libretro.h"

#define CHIP_SIZE 0x80000

static const char *sysdir, *savedir;

static void log_cb(enum retro_log_level level, const char *fmt, ...)
{
   va_list ap;
   if (level < RETRO_LOG_ERROR)
      return;
   va_start(ap, fmt);
   vfprintf(stderr, fmt, ap);
   va_end(ap);
}

static bool env_cb(unsigned cmd, void *data)
{
   switch (cmd)
   {
      case RETRO_ENVIRONMENT_GET_LOG_INTERFACE:
         ((struct retro_log_callback *)data)->log = log_cb;
         return true;
      case RETRO_ENVIRONMENT_GET_SYSTEM_DIRECTORY:
         *(const char **)data = sysdir;
         return true;
      case RETRO_ENVIRONMENT_GET_SAVE_DIRECTORY:
         *(const char **)data = savedir;
         return true;
      case RETRO_ENVIRONMENT_SET_PIXEL_FORMAT:
      case RETRO_ENVIRONMENT_GET_INPUT_BITMASKS:
         return true;
      case RETRO_ENVIRONMENT_GET_VARIABLE:
      {
         struct retro_variable *v = data;
         if (!strcmp(v->key, "puae_model"))     { v->value = "A500"; return true; }
         if (!strcmp(v->key, "puae_kickstart")) { v->value = "auto"; return true; }
         return false;
      }
      default:
         return false;
   }
}

static void video_cb(const void *d, unsigned w, unsigned h, size_t p) { (void)d; (void)w; (void)h; (void)p; }
static void audio_cb(int16_t l, int16_t r) { (void)l; (void)r; }
static size_t audio_batch_cb(const int16_t *d, size_t n) { (void)d; return n; }
static void poll_cb(void) { }
static int16_t input_cb(unsigned port, unsigned dev, unsigned idx, unsigned id)
{
   (void)port; (void)dev; (void)idx; (void)id;
   return 0;
}

#define SYM(ret, name, params) ret (*name) params = (ret (*) params)dlsym(core, #name); \
   if (!name) { fprintf(stderr, "missing %s\n", #name); return 1; }

int main(int argc, char **argv)
{
   void *core;
   unsigned frames, first, every, frame;
   const char *outdir;
   struct retro_game_info game = { 0 };
   void *state;
   size_t state_size;

   if (argc != 9)
   {
      fprintf(stderr, "usage: %s CORE SYSTEM_DIR SAVE_DIR IMAGE FRAMES FIRST EVERY OUTDIR\n", argv[0]);
      return 2;
   }
   core = dlopen(argv[1], RTLD_NOW | RTLD_LOCAL);
   if (!core) { fprintf(stderr, "%s\n", dlerror()); return 1; }
   sysdir = argv[2];
   savedir = argv[3];
   game.path = argv[4];
   frames = (unsigned)atoi(argv[5]);
   first = (unsigned)atoi(argv[6]);
   every = (unsigned)atoi(argv[7]);
   outdir = argv[8];
   if (!every) every = 1;

   {
      SYM(void, retro_set_environment, (retro_environment_t))
      SYM(void, retro_set_video_refresh, (retro_video_refresh_t))
      SYM(void, retro_set_audio_sample, (retro_audio_sample_t))
      SYM(void, retro_set_audio_sample_batch, (retro_audio_sample_batch_t))
      SYM(void, retro_set_input_poll, (retro_input_poll_t))
      SYM(void, retro_set_input_state, (retro_input_state_t))
      SYM(void, retro_init, (void))
      SYM(bool, retro_load_game, (const struct retro_game_info *))
      SYM(void, retro_run, (void))
      SYM(size_t, retro_serialize_size, (void))
      SYM(bool, retro_serialize, (void *, size_t))

      retro_set_environment(env_cb);
      retro_set_video_refresh(video_cb);
      retro_set_audio_sample(audio_cb);
      retro_set_audio_sample_batch(audio_batch_cb);
      retro_set_input_poll(poll_cb);
      retro_set_input_state(input_cb);
      retro_init();
      if (!retro_load_game(&game)) { fprintf(stderr, "load failed: %s\n", game.path); return 1; }

      state = NULL;
      state_size = 0;
      for (frame = 0; frame <= frames; frame++)
      {
         retro_run();
         if (frame >= first && (frame - first) % every == 0)
         {
            size_t n = retro_serialize_size(), i;
            const uint8_t *s;
            char path[4096];
            FILE *f;

            if (n > state_size) { state = realloc(state, n); state_size = n; }
            if (!state || !retro_serialize(state, n)) { fprintf(stderr, "serialize failed at %u\n", frame); return 1; }
            s = state;
            for (i = 0; i + 12 + CHIP_SIZE <= n; i++)
               if (!memcmp(s + i, "CRAM", 4))
                  break;
            if (i + 12 + CHIP_SIZE > n) { fprintf(stderr, "no CRAM chunk at frame %u\n", frame); return 1; }
            /* chunk: name, length, flags (0 = stored), data */
            if (s[i + 8] | s[i + 9] | s[i + 10] | s[i + 11]) { fprintf(stderr, "compressed CRAM chunk\n"); return 1; }
            snprintf(path, sizeof(path), "%s/chip_%05u.bin", outdir, frame);
            f = fopen(path, "wb");
            if (!f || fwrite(s + i + 12, 1, CHIP_SIZE, f) != CHIP_SIZE) { fprintf(stderr, "cannot write %s\n", path); return 1; }
            fclose(f);
         }
      }
   }
   return 0;
}
