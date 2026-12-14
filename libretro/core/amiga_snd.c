/*
 * The Amiga version's sound; see amiga_snd.h.
 *
 * The Amiga game's calls to its driver, measured on its code (d1 = 1 asks
 * for Rick's channel 3; see docs/DATA_PACKAGE.md):
 *   d1 = 1: pad, jump, stick, walk, crawl, dynamite fuse, Rick's death, the
 *           click of the gun when it is empty
 *   d1 = 0: bonus, box, special bonus, entity wake-up sounds, an enemy's
 *           death, a box exploding
 *   both:   the gun shot and the dynamite blast (d1 = 1, then d1 = 0)
 *   tunes:  d1 = 1 for the title tune (the only one the game repeats), 0 for
 *           the others, game over, the special bonus end and entity 7
 *
 * The machine: the 68000 host (snd_host.c) with the driver and samples at
 * their Amiga addresses in its RAM, and Paula. Or, with the native driver
 * (Sound Driver = Native), the driver's port to C (amiga_drv.c) on the same
 * block of memory and the same Paula: the same output, sample for sample,
 * and the same save states.
 */

#include <stdlib.h>
#include <string.h>

#include "system.h"
#include "game.h"
#include "ents.h"
#include "unzip.h"
#include "snd_host.h"
#include "paula.h"
#include "amiga_drv.h"
#include "amiga_snd.h"
#include "st_snd.h"
#include "data_amiga_manifest.h"

#define RATE        22050u
#define PER_TICK    (RATE / 50u)       /* the driver's tick: the PAL VBL */

#define DRV_BASE    0x3ef32u           /* driver, tables and variables */
#define DRV_END     0x40166u
#define SMP_BASE    0x4761cu           /* samples */
#define SMP_END     0x62338u
#define SOUND_SIZE  ((DRV_END - DRV_BASE) + (SMP_END - SMP_BASE))

#define STOP        0x3ef32u           /* stop all */
#define PLAY        0x3ef7au           /* d0 = id, d1 = param */
#define TICK        0x3f028u
#define SET_VECTOR  0x3f152u           /* installs the level-4 handler at $70 */

#define LEVEL4      0x70u              /* the audio interrupt's vector */
#define MUSIC_ON    0x3f14eu           /* byte: a tune is playing */
#define MUSIC_ID    0x3f151u           /* byte: its id */

#define NIDS        28u                /* sound ids 0-27 */

typedef struct
{
   sound_t s;        /* s.buf: a placeholder, so the engine sees a sound */
   U8 id;
} amiga_sound_t;

static bool active;                    /* the Amiga version runs */
static bool ready;                     /* the machine holds the driver */
static paula_t paula;
static U32 countdown;                  /* samples to the next tick */
static S32 sep = 100;
static U8 sound_bin[SOUND_SIZE];       /* data.amiga.zip's member */
static bool native = true;             /* the port to C, not the 68000 */
static U8 drv_ram[DRV_END - DRV_BASE]; /* the native driver's block */
static amiga_drv_t drv = { drv_ram, sound_bin + (DRV_END - DRV_BASE), &paula };
static amiga_sound_t sounds[NIDS];
static U8 placeholder;

/*
 * The machine: the 68000 host's RAM is the Amiga's chip RAM; Paula's
 * registers are at $dff000-$dff1ff.
 */
static unsigned int
io_read16(U32 a)
{
   return a >= 0xdff000u && a < 0xdff200u ? paula_read(&paula, a) : 0;
}

static void
io_write16(U32 a, U16 v)
{
   if (a >= 0xdff000u && a < 0xdff200u)
      paula_write(&paula, a, v);
}

static const snd_host_io_t amiga_io = { io_read16, io_write16, NULL };

static U16
chip_word(void *user, U32 a)
{
   (void)user;
   if (native)
      return (U16)(amiga_drv_peek(&drv, a & ~1u) << 8 | amiga_drv_peek(&drv, a | 1u));
   return snd_host_peek16(a & (SND_HOST_RAM_SIZE - 2));
}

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
   U8 *chip;
   snd_host_reset(&amiga_io);
   chip = snd_host_ram();
   memcpy(chip + DRV_BASE, blk, DRV_END - DRV_BASE);
   memcpy(chip + SMP_BASE, sound_bin + (DRV_END - DRV_BASE), SMP_END - SMP_BASE);
   return snd_host_call(SET_VECTOR, 0, 0);
}

/*
 * A fresh machine with the driver, as the game leaves it at boot: the
 * handler installed, everything stopped.
 */
static bool
machine_reset(void)
{
   paula_reset(&paula, RATE);
   countdown = PER_TICK;
   if (native)
   {
      memcpy(drv_ram, sound_bin, DRV_END - DRV_BASE);
      amiga_drv_stop(&drv);
      return true;
   }
   return host_setup(sound_bin) && snd_host_call(STOP, 0, 0);
}

static void
driver_play(U8 id, U8 d1)
{
   if (ready && native)
      amiga_drv_play(&drv, id, d1);
   else if (ready && !snd_host_call(PLAY, id, d1))
      ready = false;
}

static void
driver_stop(void)
{
   if (ready && native)
      amiga_drv_stop(&drv);
   else if (ready && !snd_host_call(STOP, 0, 0))
      ready = false;
}

static void
driver_tick(void)
{
   if (native)
      amiga_drv_tick(&drv);
   else if (!snd_host_call(TICK, 0, 0))
      ready = false;
}

static void
driver_interrupt(void)
{
   if (native)
      amiga_drv_interrupt(&drv);
   else if (!snd_host_interrupt(LEVEL4))
      ready = false;
}

/* Sound Driver: the block moves between the two, so a switch keeps playing
   where it was */
void
amiga_snd_set_native(bool on)
{
   if (on == native)
      return;
   if (active && ready)
   {
      if (on)
         memcpy(drv_ram, snd_host_ram() + DRV_BASE, DRV_END - DRV_BASE);
      else if (!host_setup(drv_ram))
         ready = false;
   }
   native = on;
}

/*
 * The entity sound table. The engine's (dat_ents.c) is the reference's; the
 * Amiga release's differs in eight entries, so they are swapped in while the
 * Amiga version runs. Indexes are the engine's: the Amiga table has one
 * more row after 67, which no map uses.
 */
static const struct { U8 ent, st, amiga; } ent_snd_diff[] = {
   { 33, 0x19, 0x14 }, { 50, 0x1a, 0x14 }, { 51, 0x1a, 0x14 }, { 57, 0x1c, 0x08 },
   { 59, 0x9a, 0x95 }, { 61, 0x1a, 0x14 }, { 64, 0x9a, 0x95 }, { 70, 0x1a, 0x14 },
};

static void
set_entity_table(bool amiga)
{
   unsigned i;
   for (i = 0; i < sizeof ent_snd_diff / sizeof ent_snd_diff[0]; i++)
      ent_entdata[ent_snd_diff[i].ent].snd = amiga ? ent_snd_diff[i].amiga : ent_snd_diff[i].st;
}

/*
 * Package
 */
static unzFile
open_package(const char *path)
{
   unz_file_info info;
   unzFile z = unzOpen(path);
   if (z && unzLocateFile(z, XRICK_DATA_AMIGA_NAME, 1) == UNZ_OK
         && unzGetCurrentFileInfo(z, &info, NULL, 0, NULL, 0, NULL, 0) == UNZ_OK
         && info.uncompressed_size == XRICK_DATA_AMIGA_SIZE
         && info.crc == XRICK_DATA_AMIGA_CRC)
      return z;
   if (z)
      unzClose(z);
   return NULL;
}

bool
amiga_snd_present(const char *path)
{
   unzFile z = open_package(path);
   if (!z)
      return false;
   unzClose(z);
   return true;
}

static void placeholders(void);

bool
amiga_snd_select(bool on, const char *path)
{
   active = false;
   ready = false;
   if (on && path)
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

/* xrick-libretro: the driver taken from a disk image (amiga_disk.c) */
bool
amiga_snd_select_data(const U8 *bin)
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
   set_entity_table(active);
}

bool
amiga_snd_active(void)
{
   return active;
}

void
amiga_snd_set_separation(unsigned percent)
{
   sep = percent > 100 ? 100 : (S32)percent;
}

/*
 * Sounds: the engine loads them by data.zip's names; each is a sound id.
 */
static const char *const names[NIDS] = {
   "tune0", "tune1", "tune2", "tune3", "tune4", "tune5", "gameover", "sbonus2",
   "bullet", "bombshht", "explode", "stick", "walk", "crawl", "jump", "pad",
   "box", "bonus", "sbonus1", "die", "ent0", "ent1", "ent2", "ent3",
   "ent4", "ent5", "ent6", "ent7",
};

static bool
is_tune(U8 id)
{
   return id <= 7 || id == 27;
}

static amiga_sound_t *
as_amiga(sound_t *s)
{
   if (s >= &sounds[0].s && s <= &sounds[NIDS - 1].s)
      return (amiga_sound_t *)s;
   return NULL;
}

/* NULL for ent8.wav: the Amiga release has no such sound */
sound_t *
amiga_snd_load(const char *name)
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

void
amiga_snd_free(sound_t *sound)
{
   (void)sound;   /* the ids are static */
}

static U8
default_how(const amiga_sound_t *a)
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
amiga_snd_play(sound_t *sound, S8 loop, U8 how)
{
   amiga_sound_t *a = as_amiga(sound);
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
amiga_snd_stopsound(sound_t *sound)
{
   amiga_sound_t *a = as_amiga(sound);
   if (a && is_tune(a->id) && peek8(MUSIC_ON) && peek8(MUSIC_ID) == a->id)
      driver_stop();
}

void
amiga_snd_stopall(void)
{
   driver_stop();
}

/* only the tune playing is known: the driver keeps no per-effect state */
int
amiga_snd_isplaying(sound_t *sound)
{
   amiga_sound_t *a = as_amiga(sound);
   return a && is_tune(a->id) && peek8(MUSIC_ON) && peek8(MUSIC_ID) == a->id;
}

/*
 * vol / full is the user volume. Paula's output is PUAE's level; the sum is
 * clipped to 16 bits.
 */
void
amiga_snd_mix(S16 *stream, int frames, S32 vol, S32 full, bool mute)
{
   int i, k;
   for (i = 0; i < frames; i++)
   {
      S16 l = 0, r = 0;
      S32 ml, mr;
      if (ready)
      {
         if (--countdown == 0)
         {
            countdown = PER_TICK;
            driver_tick();
         }
         for (k = 0; ready && k < 4 && paula_irq(&paula); k++)
            driver_interrupt();
         paula_render(&paula, chip_word, NULL, &l, &r);
      }
      /* each side keeps (100 + sep) / 200 of itself and takes the rest from
         the other, as xrick2-libretro */
      ml = ((S32)l * (100 + sep) + (S32)r * (100 - sep)) / 200;
      mr = ((S32)r * (100 + sep) + (S32)l * (100 - sep)) / 200;
      ml = mute ? 0 : ml * vol / full;
      mr = mute ? 0 : mr * vol / full;
      stream[2 * i]     = (S16)(ml > 32767 ? 32767 : ml < -32768 ? -32768 : ml);
      stream[2 * i + 1] = (S16)(mr > 32767 ? 32767 : mr < -32768 ? -32768 : mr);
   }
}

/*
 * Save states. The driver keeps all its state in its own block of chip RAM;
 * the 68000 is idle between calls, so its registers are not needed.
 */
static void
serial_paula_s32(serial_t *s, S32 *v)
{
   U32 t = (U32)*v;
   serial_u32(s, &t);
   if (!s->saving)
      *v = (S32)t;
}

void
amiga_snd_serialize(serial_t *s)
{
   static U8 scratch[DRV_END - DRV_BASE];
   U8 version = active ? 1 : 0;
   unsigned c, k;

   serial_u8(s, &version);
   if (!s->saving && s->buf && version != (active ? 1 : 0))
   {
      s->failed = TRUE;   /* written by the other version */
      return;
   }
   /* the 68000's RAM is the Atari ST driver's while that one plays */
   serial_bytes(s, active ? block() : scratch, DRV_END - DRV_BASE);
   for (c = 0; c < 4; c++)
   {
      paula_channel *ch = &paula.ch[c];
      S8 smp = ch->sample;
      serial_u32(s, &ch->lc);
      serial_u16(s, &ch->len);
      serial_u16(s, &ch->per);
      serial_u16(s, &ch->vol);
      serial_u8(s, &ch->active);
      serial_u8(s, &ch->odd);
      serial_u32(s, &ch->ptr);
      serial_u32(s, &ch->left);
      serial_u16(s, &ch->word);
      serial_s8(s, &smp);
      ch->sample = smp;
      serial_u32(s, &ch->clocks);
   }
   serial_u16(s, &paula.dmacon);
   serial_u16(s, &paula.intena);
   serial_u16(s, &paula.intreq);
   serial_u16(s, &paula.adkcon);
   for (k = 0; k < 2; k++)
   {
      serial_paula_s32(s, &paula.lp_l[k]);
      serial_paula_s32(s, &paula.lp_r[k]);
      serial_paula_s32(s, &paula.hp_in[k]);
      serial_paula_s32(s, &paula.hp_out[k]);
   }
   for (k = 0; k < 3; k++)
   {
      serial_paula_s32(s, &paula.led_l[k]);
      serial_paula_s32(s, &paula.led_r[k]);
   }
   serial_u8(s, &paula.led);
   serial_u32(s, &countdown);
   /* only while the driver plays: in the Atari ST version countdown stays 0,
      so a state saved right after loading is the same as the one loaded */
   if (!s->saving && s->buf && active && !countdown)
      countdown = PER_TICK;
}

/*
 * For the engine
 */
S8
syssnd_play_as(sound_t *sound, S8 loop, U8 how)
{
   if (active)
      return amiga_snd_play(sound, loop, how);
   if (st_snd_active())
      return st_snd_play(sound, loop, how);
   return syssnd_play(sound, loop);
}

void
syssnd_play_amiga(sound_t *sound, U8 how)
{
   if (active)
      amiga_snd_play(sound, 1, how);
}

sound_t *
syssnd_entity_sound(U8 trigsnd)
{
   if (active)
   {
      /* the Amiga plays the table's byte as the sound id, bit 7 (a flag)
         cleared; 0 is no sound */
      U8 id = trigsnd & 0x7f;
      return id >= 8 && id < NIDS ? &sounds[id].s : NULL;
   }
   if (st_snd_active())
      return st_snd_entity_sound(trigsnd);
   /* the reference's expression, guarded: an index outside WAV_ENTITY read
      past the array there */
   {
      int k = (trigsnd & 0x1f) - 0x14;
      return k >= 0 && k <= 8 ? WAV_ENTITY[k] : NULL;
   }
}
