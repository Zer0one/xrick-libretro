/*
 * hatari_ramdump: run the Hatari libretro core headless and dump two ranges of
 * the Atari ST's RAM whenever they change.
 *
 * Maintainer tool for tools/extract_st_sound.py, which builds it; not part of
 * the core. It loads a disk image into a stock ST (the core's machine type
 * "st", the TOS image of SYSTEM_DIR), runs it with no input for FRAMES frames
 * and, after each frame in which the bytes of [START1, END1) or [START2, END2)
 * changed, writes both ranges back to back to OUTDIR/ram_NNNNN.bin.
 *
 * The RAM is read from the core's STRam array (Hatari's own name for it): the
 * core exports no memory map and its savestates are compressed.
 *
 * Usage: hatari_ramdump CORE SYSTEM_DIR SAVE_DIR IMAGE FRAMES START1 END1 START2 END2 OUTDIR
 */
#include <dlfcn.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libretro.h"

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
         if (!strcmp(v->key, "hatari_machinetype")) { v->value = "st"; return true; }
         if (!strcmp(v->key, "hatari_tosimage"))    { v->value = "default"; return true; }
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
   const uint8_t *ram;
   unsigned frames, frame;
   unsigned long s1, e1, s2, e2;
   const char *outdir;
   uint8_t *last;
   struct retro_game_info game = { 0 };

   if (argc != 11)
   {
      fprintf(stderr, "usage: %s CORE SYSTEM_DIR SAVE_DIR IMAGE FRAMES START1 END1 START2 END2 OUTDIR\n", argv[0]);
      return 2;
   }
   core = dlopen(argv[1], RTLD_NOW | RTLD_LOCAL);
   if (!core) { fprintf(stderr, "%s\n", dlerror()); return 1; }
   sysdir = argv[2];
   savedir = argv[3];
   game.path = argv[4];
   frames = (unsigned)atoi(argv[5]);
   s1 = strtoul(argv[6], NULL, 0); e1 = strtoul(argv[7], NULL, 0);
   s2 = strtoul(argv[8], NULL, 0); e2 = strtoul(argv[9], NULL, 0);
   outdir = argv[10];
   if (e1 <= s1 || e2 <= s2 || e1 > 0x400000 || e2 > 0x400000) { fprintf(stderr, "bad ranges\n"); return 2; }
   ram = (const uint8_t *)dlsym(core, "STRam");
   if (!ram) { fprintf(stderr, "the core exports no STRam\n"); return 1; }
   last = calloc(1, (e1 - s1) + (e2 - s2));
   if (!last) return 1;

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

      retro_set_environment(env_cb);
      retro_set_video_refresh(video_cb);
      retro_set_audio_sample(audio_cb);
      retro_set_audio_sample_batch(audio_batch_cb);
      retro_set_input_poll(poll_cb);
      retro_set_input_state(input_cb);
      retro_init();
      if (!retro_load_game(&game)) { fprintf(stderr, "load failed: %s\n", game.path); return 1; }

      for (frame = 1; frame <= frames; frame++)
      {
         retro_run();
         if (memcmp(last, ram + s1, e1 - s1) || memcmp(last + (e1 - s1), ram + s2, e2 - s2))
         {
            char path[4096];
            FILE *f;
            memcpy(last, ram + s1, e1 - s1);
            memcpy(last + (e1 - s1), ram + s2, e2 - s2);
            snprintf(path, sizeof(path), "%s/ram_%05u.bin", outdir, frame);
            f = fopen(path, "wb");
            if (!f || fwrite(last, 1, (e1 - s1) + (e2 - s2), f) != (e1 - s1) + (e2 - s2))
            { fprintf(stderr, "cannot write %s\n", path); return 1; }
            fclose(f);
         }
      }
   }
   return 0;
}
