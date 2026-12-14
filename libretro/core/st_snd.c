/*
 * The Atari ST version's sound from its own driver; see st_snd.h.
 *
 * The Atari ST game's calls to its driver, measured on its code, follow the
 * Amiga game's (amiga_snd.c): d1 = 1 for Rick's sounds (the YM's channel C),
 * 0 for the others (channels A and B in turn), both for the gun shot and the
 * dynamite blast, 1 to repeat the title tune. Three sounds are samples (the
 * gun shot, the blast, Rick's death), played by the MFP's Timer A through the
 * YM's volume registers; the driver ignores d1 for them. The others are the
 * YM's own tones, noise and envelopes.
 *
 * The machine: the 68000 host (snd_host.c) with the driver and samples at
 * their Atari ST addresses in its RAM, the YM2149 at $ff8800 and the MFP at
 * $fffa00 (st_chips.cpp). Or, with the native driver (Sound Driver =
 * Native), the driver's port to C (st_drv.c) on the same block of memory
 * and the same chips, through the same bus: the same output, sample for
 * sample, and the same save states.
 */

#include <string.h>

#include "system.h"
#include "game.h"
#include "unzip.h"
#include "snd_host.h"
#include "st_chips.h"
#include "st_drv.h"
#include "amiga_snd.h"
#include "st_snd.h"
#include "data_st_manifest.h"

#define RATE        22050u
#define PER_TICK    (RATE / 50u)       /* the driver's tick: the game's VBL */

#define DRV_BASE    0x3464eu           /* driver, tables and variables */
#define DRV_END     0x365acu
#define SMP_BASE    0x3d9c4u           /* samples, each ending with a 0 */
#define SMP_END     0x41c05u
#define DRV_SIZE    (DRV_END - DRV_BASE)
#define SOUND_SIZE  (DRV_SIZE + (SMP_END - SMP_BASE))

#define STOP        0x3464eu           /* stop all */
#define PLAY        0x3470cu           /* d0 = id, d1 = param */
#define TICK        0x3484au
#define INIT        0x34a44u           /* installs the Timer A handler */

#define TIMER_A     0x134u             /* Timer A's vector */
#define MODE        0x34a40u           /* byte: 1 while a tune plays */
#define SOUND_ID    0x34a43u           /* byte: the id of the tune */

#define NIDS        29u                /* sound ids 0-28 */

typedef struct
{
   sound_t s;        /* s.buf: a placeholder, so the engine sees a sound */
   U8 id;
} st_sound_t;

static bool active;                    /* the driver plays */
static bool ready;                     /* the machine holds the driver */
static U32 countdown;                  /* samples to the next tick */
static U8 sound_bin[SOUND_SIZE];       /* data.zip's member */
static st_sound_t sounds[NIDS];
static U8 placeholder;

/*
 * The machine. The YM2149 answers at $ff8800-$ff88ff (A1 selects the port;
 * only the high byte of the bus reaches it), the MFP at odd addresses of
 * $fffa00-$fffa3f.
 */
static bool
is_ym(U32 a)
{
   return a >= 0xff8800u && a < 0xff8900u;
}

static bool
is_mfp(U32 a)
{
   return a >= 0xfffa00u && a < 0xfffa40u;
}

static unsigned int
io_read16(U32 a)
{
   if (is_ym(a))
      return (a & 2) ? 0xffffu : ((unsigned int)st_ym_read(0) << 8) | 0xffu;
   if (is_mfp(a))
      return 0xff00u | st_mfp_read((U8)(a + 1));
   return 0xffffu;
}

static void
io_write8(U32 a, U8 v)
{
   if (is_ym(a) && !(a & 1))
      st_ym_write((U8)(a & 2), v);
   else if (is_mfp(a) && (a & 1))
      st_mfp_write((U8)a, v);
}

static void
io_write16(U32 a, U16 v)
{
   if (is_ym(a))
      st_ym_write((U8)(a & 2), (U8)(v >> 8));
   else if (is_mfp(a))
      st_mfp_write((U8)(a + 1), (U8)v);
}

static const snd_host_io_t st_io = { io_read16, io_write16, io_write8 };

static bool native = true;             /* the port to C, not the 68000 */
static U8 drv_ram[DRV_SIZE];           /* the native driver's block */
static st_drv_t drv = { drv_ram, sound_bin + DRV_SIZE, &st_io };

/* the driver's block, wherever it runs */
static U8 *
block(void)
{
   return native ? drv_ram : snd_host_ram() + DRV_BASE;
}

static U8
peek8(U32 a)
{
   return block()[a - DRV_BASE];
}

/* the 68000 host with the driver installed, its block as given */
static bool
host_setup(const U8 *blk)
{
   U8 *ram;
   snd_host_reset(&st_io);
   ram = snd_host_ram();
   memcpy(ram + DRV_BASE, blk, DRV_SIZE);
   memcpy(ram + SMP_BASE, sound_bin + DRV_SIZE, SMP_END - SMP_BASE);
   return snd_host_call(INIT, 0, 0);
}

/*
 * A fresh machine with the driver, as the game leaves it at boot: the Timer
 * A handler installed, everything stopped.
 */
static bool
machine_reset(void)
{
   st_chips_reset(RATE);
   countdown = PER_TICK;
   if (native)
   {
      memcpy(drv_ram, sound_bin, DRV_SIZE);
      st_drv_init(&drv);
      st_drv_stop(&drv);
      return true;
   }
   return host_setup(sound_bin) && snd_host_call(STOP, 0, 0);
}

static void
driver_play(U8 id, U8 d1)
{
   if (ready && native)
      st_drv_play(&drv, id, d1);
   else if (ready && !snd_host_call(PLAY, id, d1))
      ready = false;
}

static void
driver_stop(void)
{
   if (ready && native)
      st_drv_stop(&drv);
   else if (ready && !snd_host_call(STOP, 0, 0))
      ready = false;
}

static void
driver_tick(void)
{
   if (native)
      st_drv_tick(&drv);
   else if (!snd_host_call(TICK, 0, 0))
      ready = false;
}

static void
driver_timer_a(void)
{
   if (native)
      st_drv_timer_a(&drv);
   else if (!snd_host_interrupt(TIMER_A))
      ready = false;
}

/* Sound Driver: the block moves between the two, so a switch keeps playing
   where it was; the chips stay as they are */
void
st_snd_set_native(bool on)
{
   if (on == native)
      return;
   if (active && ready)
   {
      if (on)
         memcpy(drv_ram, snd_host_ram() + DRV_BASE, DRV_SIZE);
      else if (!host_setup(drv_ram))
         ready = false;
   }
   native = on;
}

/*
 * Package: a member of data.zip
 */
static unzFile
open_package(const char *path)
{
   unz_file_info info;
   unzFile z = path ? unzOpen(path) : NULL;
   if (z && unzLocateFile(z, XRICK_DATA_ST_NAME, 1) == UNZ_OK
         && unzGetCurrentFileInfo(z, &info, NULL, 0, NULL, 0, NULL, 0) == UNZ_OK
         && info.uncompressed_size == XRICK_DATA_ST_SIZE
         && info.crc == XRICK_DATA_ST_CRC)
      return z;
   if (z)
      unzClose(z);
   return NULL;
}

bool
st_snd_present(const char *path)
{
   unzFile z = open_package(path);
   if (!z)
      return false;
   unzClose(z);
   return true;
}

static void placeholders(void);

bool
st_snd_select(bool on, const char *path)
{
   active = false;
   ready = false;
   if (on)
   {
      unzFile z = open_package(path);
      if (z)
      {
         /* the read is CRC-checked when the member is closed */
         active = unzOpenCurrentFile(z) == UNZ_OK
            && unzReadCurrentFile(z, sound_bin, SOUND_SIZE) == (int)SOUND_SIZE
            && unzCloseCurrentFile(z) == UNZ_OK;
         unzClose(z);
      }
      if (active)
         active = ready = machine_reset();
   }
   placeholders();
   return active == on;
}

/* xrick-libretro: the driver taken from a disk image (st_disk.c) */
bool
st_snd_select_data(const U8 *bin)
{
   memcpy(sound_bin, bin, SOUND_SIZE);
   active = ready = machine_reset();
   placeholders();
   return active;
}

static void
placeholders(void)
{
   unsigned i;

   for (i = 0; i < NIDS; i++)
   {
      sounds[i].s.buf = &placeholder;
      sounds[i].s.len = 1;
      sounds[i].s.dispose = FALSE;
      sounds[i].id = (U8)i;
   }
}

bool
st_snd_active(void)
{
   return active;
}

/*
 * Sounds: the engine loads them by data.zip's WAV names; each is a sound id,
 * the Amiga's ids plus ent8.
 */
static const char *const names[NIDS] = {
   "tune0", "tune1", "tune2", "tune3", "tune4", "tune5", "gameover", "sbonus2",
   "bullet", "bombshht", "explode", "stick", "walk", "crawl", "jump", "pad",
   "box", "bonus", "sbonus1", "die", "ent0", "ent1", "ent2", "ent3",
   "ent4", "ent5", "ent6", "ent7", "ent8",
};

static bool
is_tune(U8 id)
{
   return id <= 7 || id == 27;
}

static st_sound_t *
as_st(sound_t *s)
{
   if (s >= &sounds[0].s && s <= &sounds[NIDS - 1].s)
      return (st_sound_t *)s;
   return NULL;
}

sound_t *
st_snd_load(const char *name)
{
   unsigned i;
   size_t n;
   if (strncmp(name, "sounds/", 7))
      return NULL;
   name += 7;
   n = strlen(name);
   if (n < 5 || strcmp(name + n - 4, ".wav"))
      return NULL;
   for (i = 0; i < NIDS; i++)
      if (strlen(names[i]) == n - 4 && !strncmp(names[i], name, n - 4))
         return &sounds[i].s;
   return NULL;
}

static U8
default_how(const st_sound_t *a)
{
   switch (a->id)
   {
      case 8: case 10:                               /* bullet, explode */
         return SYSSND_AS_BOTH;
      case 9: case 11: case 12: case 13: case 14: case 15: case 19:
         return SYSSND_AS_RICK;
      default:
         return SYSSND_AS_OTHER;
   }
}

S8
st_snd_play(sound_t *sound, S8 loop, U8 how)
{
   st_sound_t *a = as_st(sound);
   if (!a || !ready)
      return -1;
   if (is_tune(a->id))
   {
      driver_play(a->id, loop < 0 ? 1 : 0);
      return 0;
   }
   if (how == SYSSND_AS_DEFAULT)
      how = default_how(a);
   if (how == SYSSND_AS_RICK || how == SYSSND_AS_BOTH)
      driver_play(a->id, 1);
   if (how == SYSSND_AS_OTHER || how == SYSSND_AS_BOTH)
      driver_play(a->id, 0);
   return 0;
}

/* the engine stops only its tune this way (game_stopmusic()) */
void
st_snd_stopsound(sound_t *sound)
{
   if (st_snd_isplaying(sound))
      driver_stop();
}

void
st_snd_stopall(void)
{
   driver_stop();
}

/* only the tune playing is known: the driver keeps no per-effect state */
int
st_snd_isplaying(sound_t *sound)
{
   st_sound_t *a = as_st(sound);
   return a && is_tune(a->id) && peek8(MODE) == 1 && peek8(SOUND_ID) == a->id;
}

sound_t *
st_snd_entity_sound(U8 trigsnd)
{
   /* the Atari ST plays the table's byte as the sound id, bit 7 (a flag)
      cleared, as the Amiga does: 20-28 are ent0-ent8 */
   U8 id = trigsnd & 0x7f;
   return id >= 8 && id < NIDS ? &sounds[id].s : NULL;
}

/*
 * vol / full is the user volume. The YM's output is raised by 4/3 to about
 * Hatari's level (AtariAudio's is about 3/4 of it on the title tune).
 * Per output sample, as AtariAudio's own machine: the YM's sample, then
 * Timer A and its handler; the driver's tick every 1/50 s.
 */
void
st_snd_mix(S16 *stream, int frames, S32 vol, S32 full, bool mute)
{
   int i;
   for (i = 0; i < frames; i++)
   {
      S32 v = 0;
      if (ready)
      {
         v = st_ym_sample();
         if (--countdown == 0)
         {
            countdown = PER_TICK;
            driver_tick();
         }
         if (ready && st_mfp_timer_a())
         {
            st_ym_inside_irq(1);
            driver_timer_a();
            st_ym_inside_irq(0);
         }
      }
      v = mute ? 0 : v * 4 / 3 * vol / full;
      v = v > 32767 ? 32767 : v < -32768 ? -32768 : v;
      stream[2 * i] = stream[2 * i + 1] = (S16)v;
   }
}

/*
 * Save states. The driver keeps all its state in its own block of RAM (and
 * the Timer A vector, which it sets once); the 68000 is idle between calls.
 * The chips go as bytes (st_chips.cpp). Without the driver the same sizes
 * go to a scratch buffer, so the state's size does not depend on the mode.
 */
void
st_snd_serialize(serial_t *s)
{
   static U8 scratch[DRV_SIZE];
   static U8 chips[16384];
   U8 version = active ? 1 : 0;
   U32 n = (U32)st_chips_state_size();

   serial_u8(s, &version);
   if (!s->saving && s->buf && version != (active ? 1 : 0))
   {
      s->failed = TRUE;   /* written with, or without, the driver */
      return;
   }
   if (n > sizeof(chips))
   {
      s->failed = TRUE;   /* not expected: AtariAudio's objects grew */
      return;
   }
   serial_bytes(s, active ? block() : scratch, DRV_SIZE);
   if (active && s->saving)
      st_chips_save(chips);
   serial_bytes(s, chips, n);
   if (active && !s->saving && s->buf)
      st_chips_load(chips);
   serial_u32(s, &countdown);
   /* only while the driver plays: otherwise countdown stays 0, so a state
      saved right after loading is the same as the one loaded */
   if (!s->saving && s->buf && active && !countdown)
      countdown = PER_TICK;
}
