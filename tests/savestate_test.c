/*
 * xrick-libretro: save-state test, through the libretro ABI only (ported from
 * xrick2-libretro's tests/savestate_test.c).
 *
 *   savestate_test CORE SYSTEM_DIR
 *
 * Loads CORE with a minimal frontend (contentless, SYSTEM_DIR holding
 * xrick/data.zip and xrick/data.amiga.zip, default core options; Game Version
 * from the XRICK_VERSION environment variable if set) and drives it with a fixed input
 * script that starts games, plays them badly, pauses once, dies and goes
 * through game over and name entry. Checks:
 *
 *   1. round trip: at several frames A (boot, title, menus, play, pause, game
 *      over) save,
 *      run to A+N recording a hash of every frame's video and audio, load the
 *      state, run to A+N again: every hash must match;
 *   2. a state saved right after loading is byte-identical to the one loaded;
 *   3. across processes: a second process (another address layout) loads each
 *      state from a file and must reproduce the same hashes;
 *   4. invalid states (bad magic, wrong version, truncated) are rejected
 *      without changing the running game;
 *   5. states of the other sound modes are refused the same way: the files
 *      named in XRICK_TEST_FOREIGN (comma-separated), which other runs wrote
 *      through XRICK_TEST_EXPORT (the state of frame 400);
 * Core options other than Game Version come from XRICK_TEST_OPTIONS
 * ("key=value,..."), for the control options. XRICK_TEST_CONTENT names
 * content to load (a disk image) instead of running contentless.
 * XRICK_TEST_SLOW=<frame of a save> replays that save slower than real time
 * for its first frames, past the screens' timeout: the core's clock counts
 * frames, so the replay must still match (the reference's wall clock would
 * time the screen out earlier).
 *
 *   6. with XRICK_TEST_PALETTE=st or amiga, the game palette is that
 *      version's: in the reference run, frames drawn only with the game
 *      colours of either version use none of the other version's own.
 *
 * The sound modes: the Atari ST driver (data.zip with st_sound.bin), the WAVs
 * (data.zip without it) and the Amiga driver (XRICK_VERSION=amiga). In the WAV
 * mode set XRICK_TEST_VIDEO_ONLY=1: as in the reference (fcfde36), the WAV
 * mixer is not in the state, so a sound playing when a state is loaded goes on
 * from where it was; the hashes then cover the video only, which the game
 * state draws.
 *
 * A pass shows the state restores the game exactly as the core runs it, in
 * this build; it does not show anything about RetroArch's own state handling.
 *
 * On Windows (MinGW) the few POSIX calls go through the shims below.
 */

#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#ifdef _WIN32
#include <windows.h>
#include <direct.h>
#include <io.h>
#include <process.h>
#define RTLD_NOW   0
#define RTLD_LOCAL 0
static void *dlopen(const char *path, int flags) { (void)flags; return (void *)LoadLibraryA(path); }
static void *dlsym(void *h, const char *name) { return (void *)(intptr_t)GetProcAddress((HMODULE)h, name); }
static const char *dlerror(void) { static char msg[32]; snprintf(msg, sizeof msg, "error %lu", GetLastError()); return msg; }
/* mkdtemp() comes with MinGW-w64 */
#define unlink _unlink
#define rmdir  _rmdir
#else
#include <dlfcn.h>
#include <sys/wait.h>
#include <unistd.h>
#endif

#include "libretro.h"

#define RUN_AFTER 400u              /* frames compared after each save */
#define LAST_FRAME 9000u

/* 8810: on the GAME OVER screen in the default run (Atari ST driver, Modern
   Controls), 33 frames before the script's Fire leaves it */
static const unsigned save_at[] = { 1, 30, 400, 1200, 2100, 2500, 3600, 5200, 7000, 8400, 8810 };
#define NSAVES (sizeof save_at / sizeof save_at[0])

#define SLOW_FRAMES 40u             /* XRICK_TEST_SLOW: 40 x 120 ms, 4.8 s */
#define SLOW_MS     120u
static unsigned slow_at;

static void
sleep_ms(unsigned ms)
{
#ifdef _WIN32
  Sleep(ms);
#else
  struct timespec t;
  t.tv_sec = ms / 1000;
  t.tv_nsec = (long)(ms % 1000) * 1000000L;
  nanosleep(&t, NULL);
#endif
}

/* ---- the core ---- */

static struct {
  void (*init)(void);
  void (*deinit)(void);
  void (*set_environment)(retro_environment_t);
  void (*set_video_refresh)(retro_video_refresh_t);
  void (*set_audio_sample)(retro_audio_sample_t);
  void (*set_audio_sample_batch)(retro_audio_sample_batch_t);
  void (*set_input_poll)(retro_input_poll_t);
  void (*set_input_state)(retro_input_state_t);
  bool (*load_game)(const struct retro_game_info *);
  void (*unload_game)(void);
  void (*run)(void);
  size_t (*serialize_size)(void);
  bool (*serialize)(void *, size_t);
  bool (*unserialize)(const void *, size_t);
} core;

static const char *system_dir;
static unsigned bytes_per_pixel = 2;  /* RGB565, or 4 for XRGB8888 */
static unsigned frame_no;           /* the frame about to run */
static uint64_t frame_hash;

static void
die(const char *fmt, ...)
{
  va_list ap;
  va_start(ap, fmt);
  fprintf(stderr, "FAIL: ");
  vfprintf(stderr, fmt, ap);
  fprintf(stderr, "\n");
  va_end(ap);
  exit(1);
}

static uint64_t
fnv(uint64_t h, const void *data, size_t n)
{
  const uint8_t *p = (const uint8_t *)data;
  while (n--) {
    h ^= *p++;
    h *= 0x100000001b3ull;
  }
  return h;
}

static void
log_printf(enum retro_log_level level, const char *fmt, ...)
{
  va_list ap;
  if (level < RETRO_LOG_WARN)
    return;
  va_start(ap, fmt);
  vfprintf(stderr, fmt, ap);
  va_end(ap);
}

static bool
environment(unsigned cmd, void *data)
{
  switch (cmd) {
  case RETRO_ENVIRONMENT_GET_LOG_INTERFACE:
    ((struct retro_log_callback *)data)->log = log_printf;
    return true;
  case RETRO_ENVIRONMENT_GET_SYSTEM_DIRECTORY:
    *(const char **)data = system_dir;
    return true;
  case RETRO_ENVIRONMENT_SET_PIXEL_FORMAT:
    switch (*(enum retro_pixel_format *)data) {
    case RETRO_PIXEL_FORMAT_RGB565:   bytes_per_pixel = 2; return true;
    case RETRO_PIXEL_FORMAT_XRGB8888: bytes_per_pixel = 4; return true;
    default: return false;
    }
  case RETRO_ENVIRONMENT_GET_INPUT_BITMASKS:
  case RETRO_ENVIRONMENT_SET_SUPPORT_NO_GAME:
  case RETRO_ENVIRONMENT_SET_INPUT_DESCRIPTORS:
  case RETRO_ENVIRONMENT_SET_GEOMETRY:
    return true;
  case RETRO_ENVIRONMENT_SET_MESSAGE:
  case RETRO_ENVIRONMENT_SET_MESSAGE_EXT:
    fprintf(stderr, "core message: %s\n",
            cmd == RETRO_ENVIRONMENT_SET_MESSAGE ? ((struct retro_message *)data)->msg
                                                 : ((struct retro_message_ext *)data)->msg);
    return true;
  case RETRO_ENVIRONMENT_GET_VARIABLE: {
    /* Game Version from XRICK_VERSION (st or amiga), for the Amiga run */
    struct retro_variable *v = (struct retro_variable *)data;
    const char *version = getenv("XRICK_VERSION");
    static char opts[512];
    char *p;
    size_t n;
    if (version && strcmp(v->key, "xrick_game_version") == 0) {
      v->value = version;
      return true;
    }
    /* other options from XRICK_TEST_OPTIONS, "key=value,key=value" */
    if (!getenv("XRICK_TEST_OPTIONS"))
      return false;
    snprintf(opts, sizeof opts, "%s", getenv("XRICK_TEST_OPTIONS"));
    n = strlen(v->key);
    for (p = strtok(opts, ","); p; p = strtok(NULL, ","))
      if (strncmp(p, v->key, n) == 0 && p[n] == '=') {
        v->value = p + n + 1;     /* opts outlives the call, as the API wants */
        return true;
      }
    return false;
  }
  default:
    return false;                   /* other core options at their defaults, no VFS */
  }
}

/* ---- 6: the game palette ----
   The Atari ST palette, as the game holds it (Atari ST and Amiga releases,
   $4751c on the Amiga): 3-bit levels. The Atari ST version shows the core's
   tables (sysvid.c); the Amiga version 2v * 17, as the Amiga's 12-bit
   registers get each word shifted left by one. Entries 16-31 (cheat colours)
   are the game colours blended 5/16 of the way to white. */
static const char *const st_words[16] = {
  "000", "600", "533", "743", "111", "025", "036", "120",
  "231", "210", "420", "630", "222", "333", "444", "555"
};
static const uint8_t st_tab[3][32] = {
  { 0x00, 0xd8, 0xb0, 0xf8, 0x20, 0x00, 0x00, 0x20, 0x48, 0x48, 0x90, 0xd8, 0x48, 0x68, 0x90, 0xb0,
    0x50, 0xe0, 0xc8, 0xf8, 0x68, 0x50, 0x50, 0x68, 0x80, 0x80, 0xb0, 0xe0, 0x80, 0x98, 0xb0, 0xc8 },
  { 0x00, 0x00, 0x6c, 0x90, 0x24, 0x48, 0x6c, 0x48, 0x6c, 0x24, 0x48, 0x6c, 0x48, 0x6c, 0x90, 0xb4,
    0x54, 0x54, 0x9c, 0xb4, 0x6c, 0x84, 0x9c, 0x84, 0x9c, 0x6c, 0x84, 0x9c, 0x84, 0x9c, 0xb4, 0xcc },
  { 0x00, 0x00, 0x68, 0x68, 0x20, 0xb0, 0xd8, 0x00, 0x20, 0x00, 0x00, 0x00, 0x48, 0x68, 0x90, 0xb0,
    0x50, 0x50, 0x98, 0x98, 0x68, 0xc8, 0xe0, 0x50, 0x68, 0x50, 0x50, 0x50, 0x80, 0x98, 0xb0, 0xc8 }
};
static uint8_t colour_class[65536];   /* bit 0: an ST game colour, bit 1: an Amiga one */
static int palette_check;             /* 0 off, 1 st, 2 amiga */
static bool palette_record;           /* during the reference run */
static unsigned palette_frames, palette_own;

static uint16_t
rgb565(unsigned r, unsigned g, unsigned b)
{
  return (uint16_t)(((r >> 3) << 11) | ((g >> 2) << 5) | (b >> 3));
}

static void
palette_init(void)
{
  unsigned i, c;
  for (i = 0; i < 32; i++) {
    unsigned st[3], am[3];
    for (c = 0; c < 3; c++) {
      st[c] = st_tab[c][i];
      am[c] = (unsigned)(st_words[i & 15][c] - '0') * 2 * 17;
      if (i >= 16)
        am[c] += (255 - am[c]) * 5 / 16;
    }
    colour_class[rgb565(st[0], st[1], st[2])] |= 1;
    colour_class[rgb565(am[0], am[1], am[2])] |= 2;
  }
}

static void
palette_frame(const void *data, unsigned w, unsigned h, size_t pitch)
{
  unsigned x, y, seen = 0;
  const unsigned want = (unsigned)palette_check, other = 3u - want;
  for (y = 0; y < h; y++) {
    const uint16_t *row = (const uint16_t *)((const uint8_t *)data + y * pitch);
    for (x = 0; x < w; x++) {
      unsigned k = colour_class[row[x]];
      if (!k)
        return;                       /* another palette: a picture, not the game */
      seen |= k == other ? other : k == want ? want : 0;
    }
  }
  palette_frames++;
  if (seen & other)
    die("frame %u shows the other version's game colours", frame_no);
  if (seen & want)
    palette_own++;
}

static void
video(const void *data, unsigned w, unsigned h, size_t pitch)
{
  unsigned y;
  for (y = 0; y < h; y++)
    frame_hash = fnv(frame_hash, (const uint8_t *)data + y * pitch, w * bytes_per_pixel);
  if (palette_record && palette_check && bytes_per_pixel == 2)
    palette_frame(data, w, h, pitch);
}

static void audio_sample(int16_t l, int16_t r) { (void)l; (void)r; }

static bool video_only;             /* XRICK_TEST_VIDEO_ONLY: the WAV mode */

static size_t
audio_batch(const int16_t *data, size_t frames)
{
  if (!video_only)
    frame_hash = fnv(frame_hash, data, frames * 4);
  return frames;
}

static void input_poll(void) { }

/* the input script: a function of the frame number only */
static uint16_t
script(unsigned f)
{
  uint32_t r = f * 2654435761u;
  uint16_t m = 0;

  r ^= r >> 15;
  if (f >= 2000 && f < 2004)
    return 1u << RETRO_DEVICE_ID_JOYPAD_START;              /* pause ... */
  if (f >= 2000 && f < 2600)
    return 0;
  if (f >= 2600 && f < 2604)
    return 1u << RETRO_DEVICE_ID_JOYPAD_START;              /* ... and resume */
  if ((f / 20) % 6 == 0)
    m |= 1u << RETRO_DEVICE_ID_JOYPAD_B;                    /* fire: menus and the gun */
  switch ((f / 37 + (r & 3)) % 7) {
  case 0: m |= 1u << RETRO_DEVICE_ID_JOYPAD_LEFT; break;
  case 1: case 2: m |= 1u << RETRO_DEVICE_ID_JOYPAD_RIGHT; break;
  case 3: m |= 1u << RETRO_DEVICE_ID_JOYPAD_A; break;
  case 4: m |= 1u << RETRO_DEVICE_ID_JOYPAD_DOWN; break;
  case 5: if ((f / 37) % 5 == 0) m |= 1u << RETRO_DEVICE_ID_JOYPAD_Y; break;
  default: if ((f / 37) % 3 == 1) m |= 1u << RETRO_DEVICE_ID_JOYPAD_UP; break;  /* D-Pad Up */
  }
  return m;
}

static int16_t
input_state(unsigned port, unsigned device, unsigned index, unsigned id)
{
  uint16_t m;
  if (port != 0 || device != RETRO_DEVICE_JOYPAD || index != 0)
    return 0;
  m = script(frame_no);
  return id == RETRO_DEVICE_ID_JOYPAD_MASK ? (int16_t)m : (int16_t)((m >> id) & 1);
}

#define SYM(name) \
  if (!(*(void **)&core.name = dlsym(h, "retro_" #name))) die("missing retro_" #name)

static void
core_open(const char *path)
{
  void *h = dlopen(path, RTLD_NOW | RTLD_LOCAL);
  if (!h)
    die("dlopen %s: %s", path, dlerror());
  SYM(init); SYM(deinit); SYM(set_environment); SYM(set_video_refresh);
  SYM(set_audio_sample); SYM(set_audio_sample_batch); SYM(set_input_poll);
  SYM(set_input_state); SYM(load_game); SYM(unload_game); SYM(run);
  SYM(serialize_size); SYM(serialize); SYM(unserialize);
  core.set_environment(environment);
  core.init();
  core.set_video_refresh(video);
  core.set_audio_sample(audio_sample);
  core.set_audio_sample_batch(audio_batch);
  core.set_input_poll(input_poll);
  core.set_input_state(input_state);
  if (getenv("XRICK_TEST_CONTENT") && getenv("XRICK_TEST_CONTENT")[0]) {
    struct retro_game_info info;
    memset(&info, 0, sizeof info);
    info.path = getenv("XRICK_TEST_CONTENT");
    if (!core.load_game(&info))
      die("retro_load_game failed on %s", info.path);
  } else if (!core.load_game(NULL))
    die("retro_load_game failed (is %s/xrick/data.zip there?)", system_dir);
  frame_no = 0;
}

static uint64_t
run_frame(void)
{
  frame_hash = 0xcbf29ce484222325ull;
  core.run();
  frame_no++;
  return frame_hash;
}

static uint8_t *
save(size_t *n)
{
  uint8_t *buf;
  *n = core.serialize_size();
  buf = (uint8_t *)malloc(*n);
  if (!buf || !core.serialize(buf, *n))
    die("retro_serialize failed at frame %u", frame_no);
  return buf;
}

static double
now_ms(void)
{
#ifdef _WIN32
  LARGE_INTEGER c, f;
  QueryPerformanceCounter(&c);
  QueryPerformanceFrequency(&f);
  return c.QuadPart * 1000.0 / f.QuadPart;
#else
  struct timespec ts;
  clock_gettime(CLOCK_MONOTONIC, &ts);
  return ts.tv_sec * 1000.0 + ts.tv_nsec / 1e6;
#endif
}

/* ---- the second process: load each state from its file, compare ---- */

static int
child(const char *dir)
{
  unsigned i, k;
  char path[1024];

  for (i = 0; i < NSAVES; i++) {
    FILE *f;
    size_t n;
    uint8_t *st;
    uint64_t want[RUN_AFTER];

    snprintf(path, sizeof path, "%s/state_%u.bin", dir, save_at[i]);
    if (!(f = fopen(path, "rb")))
      die("cannot read %s", path);
    fseek(f, 0, SEEK_END);
    n = (size_t)ftell(f);
    fseek(f, 0, SEEK_SET);
    st = (uint8_t *)malloc(n);
    if (fread(st, 1, n, f) != n)
      die("short read %s", path);
    fclose(f);
    snprintf(path, sizeof path, "%s/hash_%u.bin", dir, save_at[i]);
    if (!(f = fopen(path, "rb")) || fread(want, sizeof want[0], RUN_AFTER, f) != RUN_AFTER)
      die("cannot read %s", path);
    fclose(f);

    if (!core.unserialize(st, n))
      die("process 2: retro_unserialize refused the state of frame %u", save_at[i]);
    frame_no = save_at[i];
    for (k = 0; k < RUN_AFTER; k++)
      if (run_frame() != want[k])
        die("process 2: state of frame %u diverges %u frames after loading", save_at[i], k);
    free(st);
  }
  printf("ok:   another process reproduced all %u states\n", (unsigned)NSAVES);
  return 0;
}

int
main(int argc, char **argv)
{
  static uint64_t hashes[LAST_FRAME + RUN_AFTER];
  uint8_t *states[NSAVES];
  size_t sizes[NSAVES];
  char tmpdir[1024];
  unsigned i, k, f;
  size_t n, n2, size;
  uint8_t *st, *st2, *bad;
  double t, worst = 0;
#ifndef _WIN32
  pid_t pid;
  int status;
#endif

  if (argc < 3)
    die("usage: savestate_test CORE SYSTEM_DIR [--child DIR]");
  system_dir = argv[2];
  video_only = getenv("XRICK_TEST_VIDEO_ONLY") && strcmp(getenv("XRICK_TEST_VIDEO_ONLY"), "1") == 0;
  slow_at = getenv("XRICK_TEST_SLOW") ? (unsigned)atoi(getenv("XRICK_TEST_SLOW")) : 0;
  core_open(argv[1]);
  if (argc == 5 && strcmp(argv[3], "--child") == 0)
    return child(argv[4]);

  /* the reference run, saving at each point (saving must not change the game:
     the hashes after a save are the reference) */
  if (getenv("XRICK_TEST_PALETTE")) {
    palette_check = strcmp(getenv("XRICK_TEST_PALETTE"), "amiga") == 0 ? 2 :
                    strcmp(getenv("XRICK_TEST_PALETTE"), "st") == 0 ? 1 : 0;
    palette_init();
  }
  palette_record = true;
  for (f = 0, i = 0; f < LAST_FRAME + RUN_AFTER; f++) {
    if (i < NSAVES && f == save_at[i]) {
      states[i] = save(&sizes[i]);
      i++;
    }
    hashes[f] = run_frame();
  }
  palette_record = false;
  size = core.serialize_size();
  printf("ok:   reference run of %u frames, saving at %u points; state size %zu bytes; run digest %016llx\n",
         f, (unsigned)NSAVES, size, (unsigned long long)fnv(0xcbf29ce484222325ull, hashes, sizeof hashes));
  if (palette_check) {
    if (bytes_per_pixel != 2)
      die("the palette check needs RGB565");
    if (palette_own < 100)
      die("only %u frames show the %s game colours", palette_own, palette_check == 2 ? "Amiga" : "Atari ST");
    printf("ok:   %s game colours: %u game frames, %u with the version's own colours, none with the other's\n",
           palette_check == 2 ? "Amiga" : "Atari ST", palette_frames, palette_own);
  }

#ifdef _WIN32
  {
    char tmp[MAX_PATH];
    if (!GetTempPathA(sizeof tmp, tmp))
      die("GetTempPath failed");
    snprintf(tmpdir, sizeof tmpdir, "%sxrick_savestate_XXXXXX", tmp);
  }
#else
  snprintf(tmpdir, sizeof tmpdir, "%s/xrick_savestate_XXXXXX",
           getenv("TMPDIR") && getenv("TMPDIR")[0] ? getenv("TMPDIR") : "/tmp");
#endif
  if (!mkdtemp(tmpdir))
    die("mkdtemp %s", tmpdir);

  /* 1-2: round trips, loading each state over whatever runs */
  for (i = 0; i < NSAVES; i++) {
    FILE *fp;
    char path[1024];
    st = states[i];
    n = sizes[i];
    t = now_ms();
    if (!core.unserialize(st, n))
      die("retro_unserialize refused the state of frame %u", save_at[i]);
    t = now_ms() - t;
    if (t > worst)
      worst = t;
    frame_no = save_at[i];
    st2 = save(&n2);
    if (n2 != n || memcmp(st, st2, n) != 0) {
      size_t at = 0;
      while (at < n && at < n2 && st[at] == st2[at])
        at++;
      die("state saved after loading differs from the loaded one (frame %u, first at byte %zu of %zu)",
          save_at[i], at, n);
    }
    free(st2);
    for (k = 0; k < RUN_AFTER; k++) {
      /* XRICK_TEST_SLOW: the replay of that save runs slower than real
         time for SLOW_FRAMES frames, longer than the screens' 4-second
         timeout; the game must still follow its frames, not the host's
         clock */
      if (slow_at && save_at[i] == slow_at && k < SLOW_FRAMES)
        sleep_ms(SLOW_MS);
      if (run_frame() != hashes[save_at[i] + k])
        die("state of frame %u diverges %u frames after loading", save_at[i], k);
    }
    printf("ok:   frame %u: %u frames identical after loading, load %.1f ms\n",
           save_at[i], RUN_AFTER, t);

    snprintf(path, sizeof path, "%s/state_%u.bin", tmpdir, save_at[i]);
    if (!(fp = fopen(path, "wb")) || fwrite(st, 1, n, fp) != n)
      die("cannot write %s", path);
    fclose(fp);
    snprintf(path, sizeof path, "%s/hash_%u.bin", tmpdir, save_at[i]);
    if (!(fp = fopen(path, "wb")) || fwrite(&hashes[save_at[i]], sizeof hashes[0], RUN_AFTER, fp) != RUN_AFTER)
      die("cannot write %s", path);
    fclose(fp);
  }
  st = states[NSAVES - 1];
  n = sizes[NSAVES - 1];

  /* 4: invalid states are refused and leave the game running as it was */
  bad = (uint8_t *)malloc(n);
  memcpy(bad, st, n); bad[0] ^= 0xff;
  if (core.unserialize(bad, n)) die("accepted a state with a bad magic");
  memcpy(bad, st, n); bad[4] ^= 0x01;   /* src/state.c: magic, then version, little-endian */
  if (core.unserialize(bad, n)) die("accepted a state with another version");
  if (core.unserialize(st, 100)) die("accepted a truncated state");
  for (k = 0; k < 50; k++)
    if (run_frame() != hashes[frame_no - 1])
      die("a refused state changed the game");
  printf("ok:   invalid states refused, the game unchanged\n");
  free(bad);

  /* 5: states of the other sound modes */
  if (getenv("XRICK_TEST_FOREIGN") && getenv("XRICK_TEST_FOREIGN")[0]) {
    char list[2048], *name;
    unsigned refused = 0;
    snprintf(list, sizeof list, "%s", getenv("XRICK_TEST_FOREIGN"));
    for (name = strtok(list, ","); name; name = strtok(NULL, ",")) {
      FILE *fp = fopen(name, "rb");
      uint8_t *other;
      size_t m;
      if (!fp)
        die("cannot read %s", name);
      fseek(fp, 0, SEEK_END);
      m = (size_t)ftell(fp);
      fseek(fp, 0, SEEK_SET);
      other = (uint8_t *)malloc(m ? m : 1);
      if (fread(other, 1, m, fp) != m)
        die("short read %s", name);
      fclose(fp);
      if (core.unserialize(other, m))
        die("accepted the state of another sound mode (%s)", name);
      free(other);
      refused++;
    }
    for (k = 0; k < 50; k++)
      if (run_frame() != hashes[frame_no - 1])
        die("a refused state of another sound mode changed the game");
    printf("ok:   %u state(s) of other sound modes refused, the game unchanged\n", refused);
  }
  if (getenv("XRICK_TEST_EXPORT") && getenv("XRICK_TEST_EXPORT")[0]) {
    FILE *fp = fopen(getenv("XRICK_TEST_EXPORT"), "wb");
    if (!fp || fwrite(states[2], 1, sizes[2], fp) != sizes[2])
      die("cannot write %s", getenv("XRICK_TEST_EXPORT"));
    fclose(fp);
  }
  for (i = 0; i < NSAVES; i++)
    free(states[i]);

  /* 3: another process */
  fflush(stdout);
#ifdef _WIN32
  if (_spawnl(_P_WAIT, argv[0], argv[0], argv[1], argv[2], "--child", tmpdir, (char *)NULL) != 0)
    die("the second process failed");
#else
  pid = fork();
  if (pid == 0) {
    execl(argv[0], argv[0], argv[1], argv[2], "--child", tmpdir, (char *)NULL);
    _exit(127);
  }
  if (pid < 0 || waitpid(pid, &status, 0) != pid || !WIFEXITED(status) || WEXITSTATUS(status) != 0)
    die("the second process failed");
#endif
  printf("ok:   slowest load %.1f ms\n", worst);
  for (i = 0; i < NSAVES; i++) {
    char path[1024];
    snprintf(path, sizeof path, "%s/state_%u.bin", tmpdir, save_at[i]);
    unlink(path);
    snprintf(path, sizeof path, "%s/hash_%u.bin", tmpdir, save_at[i]);
    unlink(path);
  }
  rmdir(tmpdir);
  core.unload_game();
  core.deinit();
  return 0;
}
