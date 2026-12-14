/*
 * xrick-libretro: the Amiga sound driver's port to C (libretro/core/
 * amiga_drv.c) against the driver itself on the 68000 host (snd_host.c,
 * Musashi), both on the same Paula model.
 *
 *   amiga_drv_test AMIGA_SOUND_BIN
 *
 * amiga_sound.bin is data.amiga.zip's member (the Makefile extracts it).
 * Two machines get the same calls at the same samples, as amiga_snd.c makes
 * them: the tick every 441 samples at 22050 Hz, the audio interrupt while
 * Paula raises it. Their output (both channels, every sample), the driver's
 * block and Paula's state must stay equal:
 *
 *   1. each sound id alone, with d1 = 0 and 1, until it ends (60 s at most);
 *   2. random plays and stops over 30 minutes, tunes over effects included;
 *   3. the block moved from one machine to the other halfway (Sound Driver
 *      switched while playing; save states): they go on equal.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "snd_host.h"
#include "paula.h"
#include "amiga_drv.h"

#define RATE      22050u
#define PER_TICK  (RATE / 50u)
#define DRV_SIZE  (AMIGA_DRV_END - AMIGA_DRV_BASE)
#define SMP_SIZE  (AMIGA_SMP_END - AMIGA_SMP_BASE)
#define STOP      0x3ef32u
#define PLAY      0x3ef7au
#define TICK      0x3f028u
#define SET_VECTOR 0x3f152u
#define LEVEL4    0x70u

static U8 bin[DRV_SIZE + SMP_SIZE];
static paula_t pe, pn;                 /* emulated, native */
static U8 nblock[DRV_SIZE];
static amiga_drv_t nd = { nblock, bin + DRV_SIZE, &pn };
static unsigned cd_e, cd_n;
static int failures;
static unsigned long compared;

static unsigned int io_read16(U32 a) { return a >= 0xdff000u && a < 0xdff200u ? paula_read(&pe, a) : 0; }
static void io_write16(U32 a, U16 v) { if (a >= 0xdff000u && a < 0xdff200u) paula_write(&pe, a, v); }
static const snd_host_io_t io = { io_read16, io_write16, NULL };

static uint16_t ew(void *u, uint32_t a) { (void)u; return snd_host_peek16(a & (SND_HOST_RAM_SIZE - 2)); }
static uint16_t nw(void *u, uint32_t a) { (void)u; return (uint16_t)(amiga_drv_peek(&nd, a & ~1u) << 8 | amiga_drv_peek(&nd, a | 1u)); }

static int
call(U32 a, U32 d0, U32 d1)
{
   if (!snd_host_call(a, d0, d1)) {
      printf("FAIL: the 68000 call at $%x did not return\n", a);
      failures++;
      return 0;
   }
   return 1;
}

static void
reset_both(void)
{
   snd_host_reset(&io);
   memcpy(snd_host_ram() + AMIGA_DRV_BASE, bin, DRV_SIZE);
   memcpy(snd_host_ram() + AMIGA_SMP_BASE, bin + DRV_SIZE, SMP_SIZE);
   paula_reset(&pe, RATE);
   paula_reset(&pn, RATE);
   cd_e = cd_n = PER_TICK;
   call(SET_VECTOR, 0, 0);
   call(STOP, 0, 0);
   memcpy(nblock, bin, DRV_SIZE);
   amiga_drv_stop(&nd);
}

static void play(U8 id, U8 d1) { call(PLAY, id, d1); amiga_drv_play(&nd, id, d1); }
static void stop(void) { call(STOP, 0, 0); amiga_drv_stop(&nd); }

/* one sample of each; 0 when they differ (reported once per check) */
static int
step(const char *what)
{
   int16_t el = 0, er = 0, nl = 0, nr = 0;
   int k;
   if (--cd_e == 0) { cd_e = PER_TICK; call(TICK, 0, 0); }
   for (k = 0; k < 4 && paula_irq(&pe); k++)
      snd_host_interrupt(LEVEL4);
   paula_render(&pe, ew, NULL, &el, &er);
   if (--cd_n == 0) { cd_n = PER_TICK; amiga_drv_tick(&nd); }
   for (k = 0; k < 4 && paula_irq(&pn); k++)
      amiga_drv_interrupt(&nd);
   paula_render(&pn, nw, NULL, &nl, &nr);
   compared++;
   if (el != nl || er != nr || memcmp(&pe, &pn, sizeof pe) ||
       memcmp(snd_host_ram() + AMIGA_DRV_BASE, nblock, DRV_SIZE)) {
      unsigned i;
      for (i = 0; i < DRV_SIZE && snd_host_ram()[AMIGA_DRV_BASE + i] == nblock[i]; i++)
         ;
      printf("FAIL: %s: sample %lu: emulated %d,%d native %d,%d; block %s at $%x; paula %s\n",
             what, compared, el, er, nl, nr, i < DRV_SIZE ? "differs" : "equal",
             AMIGA_DRV_BASE + i, memcmp(&pe, &pn, sizeof pe) ? "differs" : "equal");
      failures++;
      return 0;
   }
   return 1;
}

static int
playing(void)
{
   unsigned k;
   if (snd_host_ram()[0x3f14e])
      return 1;
   for (k = 0; k < 4; k++)
      if (pe.ch[k].active && pe.ch[k].vol)
         return 1;
   return 0;
}

static U32 seed = 12345;
static U32 rnd(void) { seed = seed * 1103515245u + 12345u; return seed >> 8; }

int
main(int argc, char **argv)
{
   FILE *f;
   unsigned id, d1;
   unsigned long i, silent;
   int ok;
   if (argc != 2 || !(f = fopen(argv[1], "rb")) || fread(bin, 1, sizeof bin, f) != sizeof bin) {
      fprintf(stderr, "usage: amiga_drv_test AMIGA_SOUND_BIN\n");
      return 2;
   }
   fclose(f);

   ok = 1;
   for (id = 0; id < 28 && ok; id++)
      for (d1 = 0; d1 < 2 && ok; d1++) {
         char what[64];
         snprintf(what, sizeof what, "id %u, d1 %u", id, d1);
         reset_both();
         play((U8)id, (U8)d1);
         for (i = 0, silent = 0; i < 60ul * RATE && silent < RATE && (ok = step(what)); i++)
            silent = playing() ? 0 : silent + 1;
      }
   printf("%s: each sound id alone, both channel choices\n", ok ? "ok:  " : "FAIL");

   reset_both();
   ok = 1;
   for (i = 0; i < 30ul * 60ul * RATE && ok; i++) {
      U32 r = rnd();
      if (r % 3000u == 0)
         play((U8)(8 + rnd() % 20u), (U8)(rnd() & 1));     /* an effect */
      else if (r % 400000u == 1)
         play((U8)(rnd() % 8u), (U8)(rnd() & 1));          /* a tune */
      else if (r % 900000u == 2)
         stop();
      ok = step("random calls");
   }
   printf("%s: 30 minutes of random plays and stops\n", ok ? "ok:  " : "FAIL");

   /* the block handed over, as a switch of Sound Driver or a save state */
   reset_both();
   play(0, 1);
   ok = 1;
   for (i = 0; i < 20ul * RATE && ok; i++) {
      if (i == 7ul * RATE + 123)
         memcpy(nblock, snd_host_ram() + AMIGA_DRV_BASE, DRV_SIZE);
      if (i == 9ul * RATE + 77)
         memcpy(snd_host_ram() + AMIGA_DRV_BASE, nblock, DRV_SIZE);
      if (i % 5000u == 4999u)
         play((U8)(8 + i / 5000u % 20u), 1);
      ok = step("block handed over");
   }
   printf("%s: the block handed over while playing\n", ok ? "ok:  " : "FAIL");

   printf("%lu samples compared\n", compared);
   if (failures)
      printf("%d failure(s)\n", failures);
   return failures != 0;
}
