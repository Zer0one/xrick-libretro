/*
 * xrick-libretro: the Atari ST sound driver's port to C (libretro/core/
 * st_drv.c) against the driver itself on the 68000 host (snd_host.c,
 * Musashi), both on the same YM2149 and MFP (st_chips.cpp, AtariAudio).
 *
 *   st_drv_test ST_SOUND_BIN
 *
 * st_sound.bin is data.zip's member (the Makefile extracts it). The chips
 * are one instance, so the two machines take turns: each runs the same
 * stretch of samples from its own copy of the chips' state, as st_snd.c
 * runs them (the tick every 441 samples at 22050 Hz, Timer A's interrupt
 * when it fires), with the same calls at the same samples. After each
 * stretch their output (every sample), the driver's block and the chips'
 * state must be equal:
 *
 *   1. each sound id alone, with d1 = 0 and 1, until it ends (60 s at most);
 *   2. random plays and stops over 30 minutes, tunes, effects and samples;
 *   3. the block moved from one machine to the other while playing (Sound
 *      Driver switched; save states): they go on equal.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "snd_host.h"
#include "st_chips.h"
#include "st_drv.h"

#define RATE      22050u
#define PER_TICK  (RATE / 50u)
#define DRV_SIZE  (ST_DRV_END - ST_DRV_BASE)
#define SMP_SIZE  (ST_SMP_END - ST_SMP_BASE)
#define STOP      0x3464eu
#define PLAY      0x3470cu
#define TICK      0x3484au
#define INIT      0x34a44u
#define TIMER_A   0x134u
#define MODE      0x34a40u
#define CHIPS_MAX 65536u
#define STRETCH   2000u               /* samples a machine runs in a turn */

/* the bus, as st_snd.c's */
static int is_ym(U32 a) { return a >= 0xff8800u && a < 0xff8900u; }
static int is_mfp(U32 a) { return a >= 0xfffa00u && a < 0xfffa40u; }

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

static const snd_host_io_t io = { io_read16, io_write16, io_write8 };

typedef struct {
   int native;
   U8 chips[CHIPS_MAX];
   unsigned cd;
   int16_t out[STRETCH];
} machine_t;

static U8 bin[DRV_SIZE + SMP_SIZE];
static U8 nblock[DRV_SIZE];
static st_drv_t nd = { nblock, bin + DRV_SIZE, &io };
static machine_t me, mn;
static size_t chips_size;
static int failures;
static unsigned long compared, timer_a, tune_ticks;

static void
call(U32 a, U32 d0, U32 d1)
{
   if (!snd_host_call(a, d0, d1)) {
      printf("FAIL: the 68000 call at $%x did not return\n", a);
      failures++;
   }
}

static U8 *block_of(const machine_t *m) { return m->native ? nblock : snd_host_ram() + ST_DRV_BASE; }

/* AtariAudio's Reset() leaves some of the YM's state (its tone edges, the
   DC filter's history) as it was: both machines start from the same chips */
static void
reset_both(void)
{
   static U8 fresh[CHIPS_MAX];
   static int have_fresh;
   if (!have_fresh) {
      st_chips_reset(RATE);
      st_chips_save(fresh);
      have_fresh = 1;
   }
   st_chips_load(fresh);
   snd_host_reset(&io);
   memcpy(snd_host_ram() + ST_DRV_BASE, bin, DRV_SIZE);
   memcpy(snd_host_ram() + ST_SMP_BASE, bin + DRV_SIZE, SMP_SIZE);
   call(INIT, 0, 0);
   call(STOP, 0, 0);
   st_chips_save(me.chips);
   st_chips_load(fresh);
   memcpy(nblock, bin, DRV_SIZE);
   st_drv_init(&nd);
   st_drv_stop(&nd);
   st_chips_save(mn.chips);
   me.cd = mn.cd = PER_TICK;
}

/* an action on one machine, with its chips loaded */
enum { ACT_NONE, ACT_PLAY, ACT_STOP };

static void
act(machine_t *m, int what, U8 id, U8 d1)
{
   if (what == ACT_PLAY) {
      if (m->native) st_drv_play(&nd, id, d1); else call(PLAY, id, d1);
   } else if (what == ACT_STOP) {
      if (m->native) st_drv_stop(&nd); else call(STOP, 0, 0);
   }
}

static void
run(machine_t *m, unsigned n, int what, U8 id, U8 d1)
{
   unsigned i;
   st_chips_load(m->chips);
   act(m, what, id, d1);
   for (i = 0; i < n; i++) {
      m->out[i] = st_ym_sample();
      if (--m->cd == 0) {
         m->cd = PER_TICK;
         if (m->native) st_drv_tick(&nd); else call(TICK, 0, 0);
         tune_ticks += m->native && nblock[MODE - ST_DRV_BASE] == 1;
      }
      if (st_mfp_timer_a()) {
         st_ym_inside_irq(1);
         timer_a += m->native;
         if (m->native) st_drv_timer_a(&nd); else if (!snd_host_interrupt(TIMER_A)) failures++;
         st_ym_inside_irq(0);
      }
   }
   st_chips_save(m->chips);
}

/* both machines through n samples after an action; 0 when they differ */
static int
both(const char *what, unsigned n, int a, U8 id, U8 d1)
{
   unsigned i;
   run(&me, n, a, id, d1);
   run(&mn, n, a, id, d1);
   for (i = 0; i < n && me.out[i] == mn.out[i]; i++)
      ;
   compared += n;
   if (i < n || memcmp(block_of(&me), nblock, DRV_SIZE) ||
       memcmp(me.chips, mn.chips, chips_size)) {
      unsigned b;
      for (b = 0; b < DRV_SIZE && block_of(&me)[b] == nblock[b]; b++)
         ;
      printf("FAIL: %s: near sample %lu: output %s, block %s at $%x, chips %s\n",
             what, compared - n + i, i < n ? "differs" : "equal",
             b < DRV_SIZE ? "differs" : "equal", ST_DRV_BASE + b,
             memcmp(me.chips, mn.chips, chips_size) ? "differ" : "equal");
      failures++;
      return 0;
   }
   return 1;
}

static int
silent(void)
{
   unsigned i;
   if (block_of(&me)[MODE - ST_DRV_BASE])
      return 0;
   for (i = 0; i < STRETCH; i++)
      if (me.out[i] != me.out[0])
         return 0;
   return 1;
}

static U32 seed = 4242;
static U32 rnd(void) { seed = seed * 1103515245u + 12345u; return seed >> 8; }

int
main(int argc, char **argv)
{
   FILE *f;
   unsigned id, d1, t, quiet;
   int ok;
   me.native = 0;
   mn.native = 1;
   if (argc != 2 || !(f = fopen(argv[1], "rb")) || fread(bin, 1, sizeof bin, f) != sizeof bin) {
      fprintf(stderr, "usage: st_drv_test ST_SOUND_BIN\n");
      return 2;
   }
   fclose(f);
   chips_size = st_chips_state_size();
   if (chips_size > CHIPS_MAX) {
      printf("FAIL: the chips' state is %zu bytes\n", chips_size);
      return 1;
   }

   ok = 1;
   for (id = 0; id < 29 && ok; id++)
      for (d1 = 0; d1 < 2 && ok; d1++) {
         char what[64];
         snprintf(what, sizeof what, "id %u, d1 %u", id, d1);
         reset_both();
         ok = both(what, STRETCH, ACT_PLAY, (U8)id, (U8)d1);
         for (t = 0, quiet = 0; ok && t < 60u * RATE / STRETCH && quiet < 10; t++) {
            ok = both(what, STRETCH, ACT_NONE, 0, 0);
            quiet = silent() ? quiet + 1 : 0;
         }
      }
   printf("%s: each sound id alone, both channel choices\n", ok ? "ok:  " : "FAIL");

   reset_both();
   ok = 1;
   for (t = 0; t < 30u * 60u * RATE / 500u && ok; t++) {
      U32 r = rnd() % 1000u;
      int a = ACT_NONE;
      U8 pid = 0, pd1 = (U8)(rnd() & 1);
      if (r < 120) { a = ACT_PLAY; pid = (U8)(8 + rnd() % 21u); }   /* effects, samples */
      else if (r < 122) { a = ACT_PLAY; pid = (U8)(rnd() % 8u); }   /* tunes */
      else if (r < 123) a = ACT_STOP;
      ok = both("random calls", 1 + rnd() % 999u, a, pid, pd1);
   }
   printf("%s: 30 minutes of random plays and stops\n", ok ? "ok:  " : "FAIL");

   /* the block handed over, as a switch of Sound Driver or a save state */
   reset_both();
   ok = both("block handed over", 777, ACT_PLAY, 0, 1);
   for (t = 0; t < 20u * RATE / STRETCH && ok; t++) {
      if (t == 50)
         memcpy(nblock, snd_host_ram() + ST_DRV_BASE, DRV_SIZE);
      if (t == 120)
         memcpy(snd_host_ram() + ST_DRV_BASE, nblock, DRV_SIZE);
      ok = both("block handed over", STRETCH, t % 3 ? ACT_NONE : ACT_PLAY,
                (U8)(8 + t % 21u), (U8)(t & 1));
   }
   printf("%s: the block handed over while playing\n", ok ? "ok:  " : "FAIL");

   printf("%lu samples compared (%lu ticks in a tune, %lu sample levels)\n",
          compared, tune_ticks, timer_a);
   if (failures)
      printf("%d failure(s)\n", failures);
   return failures != 0;
}
