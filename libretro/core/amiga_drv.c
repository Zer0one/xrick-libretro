/*
 * xrick-libretro: the Amiga release's sound driver, ported to C; see
 * amiga_drv.h. Each function is one of the driver's routines (its address
 * in the comment), read on the original release's driver.
 *
 * The driver's data, by address:
 *
 *   $3f06e  the sound ids, 8 bytes each: type (word, 1 an effect, else a
 *           tune), tune or instrument number, period, duration
 *   $3f14e  a tune plays (byte); $3f14f the next effect channel (0-2);
 *           $3f150 the tune repeats; $3f151 the tune's id
 *   $3f1f4  the tune's voices still play (the high byte)
 *   $3f1f6  three tune voices, $22 bytes each: +0 their offset in $3f25b
 *           (word), +2 the voice's sequence, +6 the pattern, +$a the next
 *           byte in it, +$e the instrument, +$12 sequence ticks, +$13
 *           transpose, +$14 a new pattern is due, +$15 note ticks, +$16
 *           playing, +$17 the note, +$18 the arpeggio, +$1a its next step,
 *           +$1e and +$1f its counters, +$20 its flags
 *   $3f25b  three voices' instrument maps, 8 bytes each
 *   $3f590  four channels, $1e bytes each: +0 DMACON bit, +2 INTENA bit,
 *           +4 Paula's base for AUDx, +8 period, +$a volume (twice
 *           AUDxVOL), +$c duration, +$e the loop's start, +$12 its length,
 *           +$14 the envelope stage (an address: $3f732 attack, $3f754
 *           decay, $3f778 sustain, $3f788 release), +$18 the instrument,
 *           +$1c flags (bit 0: the instrument plays once, bit 1: the channel
 *           plays, bit 7: the loop is still to be set)
 *   $3f7b2  periods, a word per note
 *   $3f85a  silence, $80 words
 *   $3f95a  the patterns; $3fd66 the tunes, three voice offsets each;
 *           $3ff64 the patterns' offsets; $3ffca the arpeggios, 8 bytes
 *           each; $3fffa the instruments, 14 bytes each: attack, decay,
 *           sustain, release, peak, plays once, sample (a length word, then
 *           the data), loop offset, loop length
 */

#include "amiga_drv.h"

#define DMACON   0xdff096u
#define DMACONR  0xdff002u
#define INTENA   0xdff09au
#define INTREQ   0xdff09cu
#define INTREQR  0xdff01eu

#define IDS      0x3f06eu
#define MUSIC_ON 0x3f14eu
#define NEXT_CH  0x3f14fu
#define REPEAT   0x3f150u
#define MUSIC_ID 0x3f151u
#define VOICES_ON 0x3f1f4u
#define VOICE0   0x3f1f6u
#define VOICE_SIZE 0x22u
#define INSTR_MAP 0x3f25bu
#define CHANNEL0 0x3f590u
#define CH_SIZE  0x1eu
#define PERIODS  0x3f7b2u
#define SILENCE  0x3f85au
#define PATTERNS 0x3f95au
#define TUNES    0x3fd66u
#define PATTERN_OFFS 0x3ff64u
#define ARPEGGIOS 0x3ffcau
#define INSTRUMENTS 0x3fffau

#define ATTACK   0x3f732u
#define DECAY    0x3f754u
#define SUSTAIN  0x3f778u
#define RELEASE  0x3f788u

typedef amiga_drv_t drv_t;

uint8_t
amiga_drv_peek(const drv_t *d, uint32_t a)
{
   a &= 0xffffffu;
   if (a >= AMIGA_DRV_BASE && a < AMIGA_DRV_END)
      return d->drv[a - AMIGA_DRV_BASE];
   if (a >= AMIGA_SMP_BASE && a < AMIGA_SMP_END)
      return d->smp[a - AMIGA_SMP_BASE];
   return 0;
}

static uint8_t rb(const drv_t *d, uint32_t a) { return amiga_drv_peek(d, a); }

static uint16_t
rw(const drv_t *d, uint32_t a)
{
   return (uint16_t)(rb(d, a) << 8 | rb(d, a + 1));
}

static uint32_t
rl(const drv_t *d, uint32_t a)
{
   return (uint32_t)rw(d, a) << 16 | rw(d, a + 2);
}

/* the driver writes only its own block */
static void
wb(drv_t *d, uint32_t a, uint8_t v)
{
   a &= 0xffffffu;
   if (a >= AMIGA_DRV_BASE && a < AMIGA_DRV_END)
      d->drv[a - AMIGA_DRV_BASE] = v;
}

static void
ww(drv_t *d, uint32_t a, uint16_t v)
{
   wb(d, a, (uint8_t)(v >> 8));
   wb(d, a + 1, (uint8_t)v);
}

static void
wl(drv_t *d, uint32_t a, uint32_t v)
{
   ww(d, a, (uint16_t)(v >> 16));
   ww(d, a + 2, (uint16_t)v);
}

static void hw_w(drv_t *d, uint32_t a, uint16_t v) { paula_write(d->paula, a, v); }
static uint16_t hw_r(const drv_t *d, uint32_t a) { return paula_read(d->paula, a); }

/* a long write to a register: the high word first, as the 68000 */
static void
hw_l(drv_t *d, uint32_t a, uint32_t v)
{
   hw_w(d, a, (uint16_t)(v >> 16));
   hw_w(d, a + 2, (uint16_t)v);
}

/* $3ef32: stop all */
void
amiga_drv_stop(drv_t *d)
{
   hw_w(d, DMACON, 0x000f);
   hw_w(d, INTENA, 0x0780);
   hw_w(d, 0xdff0a8, 0);
   hw_w(d, 0xdff0b8, 0);
   hw_w(d, 0xdff0c8, 0);
   hw_w(d, 0xdff0d8, 0);
   ww(d, VOICES_ON, 0);
   wb(d, MUSIC_ON, 0);
   wb(d, NEXT_CH, 0);
   wb(d, REPEAT, 0);
   wb(d, MUSIC_ID, 0);
}

/* $3f608: start instrument a5 on channel a6, at period d7, for d6 ticks */
static void
chan_start(drv_t *d, uint32_t a6, uint32_t a5, uint16_t d7, uint16_t d6)
{
   uint32_t a4, a0;
   wl(d, a6 + 0x18, a5);
   ww(d, a6 + 0x08, d7);
   ww(d, a6 + 0x0c, d6);
   wb(d, a6 + 0x0a, 0);
   a4 = rl(d, a6 + 0x04);
   hw_w(d, a4 + 0xa8, 0);
   wl(d, a6 + 0x14, ATTACK);
   hw_w(d, DMACON, rw(d, a6));
   hw_w(d, INTENA, rw(d, a6 + 0x02));
   /* bits 1 and 7, and the instrument's: never 0, so the loop is the
      sample's length word and what follows */
   wb(d, a6 + 0x1c, (uint8_t)(0x82 | rb(d, a5 + 0x05)));
   a0 = rl(d, a5 + 0x06);
   ww(d, a6 + 0x12, rw(d, a0));
   wl(d, a6 + 0x0e, a0 + 2);
}

/* $3f274: start tune d0 */
static void
tune_start(drv_t *d, uint16_t tune)
{
   uint32_t a4, v;
   unsigned k, g;
   hw_w(d, DMACON, 0x000e);
   hw_w(d, INTENA, 0x0700);
   wb(d, CHANNEL0 + 1 * CH_SIZE + 0x1c, 0);
   wb(d, CHANNEL0 + 2 * CH_SIZE + 0x1c, 0);
   wb(d, CHANNEL0 + 3 * CH_SIZE + 0x1c, 0);
   a4 = TUNES + (uint32_t)(tune & 0xff) * 6u;
   for (k = 0; k < 3; k++)
      wl(d, VOICE0 + k * VOICE_SIZE + 2, TUNES + (uint32_t)(int32_t)(int16_t)rw(d, a4 + 2 * k));
   for (k = 0; k < 3; k++) {
      v = VOICE0 + k * VOICE_SIZE;
      wb(d, v + 0x13, 0);
      wb(d, v + 0x18, 0);
      wb(d, v + 0x14, 1);
      wb(d, v + 0x12, 1);
      wb(d, v + 0x15, 1);
      wl(d, v + 0x0e, INSTRUMENTS);
   }
   for (g = 0; g < 3; g++)
      for (k = 0; k < 8; k++)
         wb(d, INSTR_MAP + g * 8 + k, (uint8_t)(k * 14));
   for (k = 0; k < 3; k++)
      wb(d, VOICE0 + k * VOICE_SIZE + 0x16, 0xff);
   wb(d, VOICES_ON, 0xff);
}

/* $3ef7a: play id d0; d1 = 1 asks for channel 3 (an effect) or a tune that
   repeats */
void
amiga_drv_play(drv_t *d, uint8_t id, uint8_t d1)
{
   uint32_t a0 = IDS + (uint32_t)id * 8u;
   if (rw(d, a0) != 1) {
      wb(d, MUSIC_ID, id);
      wb(d, REPEAT, d1);
      tune_start(d, rw(d, a0 + 2));
      wb(d, MUSIC_ON, 1);
      return;
   }
   if (rb(d, MUSIC_ON) == 1)                    /* no effects over a tune */
      return;
   {
      uint32_t ch = 3;
      if (d1 == 0) {
         ch = rb(d, NEXT_CH);
         wb(d, NEXT_CH, (uint8_t)(ch + 1));
         if (rb(d, NEXT_CH) == 3)
            wb(d, NEXT_CH, 0);
      }
      chan_start(d, CHANNEL0 + ch * CH_SIZE,
                 INSTRUMENTS + (uint32_t)(uint16_t)(rw(d, a0 + 2) * 14u),
                 rw(d, a0 + 4), rw(d, a0 + 6));
      ww(d, VOICES_ON, 0);
      wb(d, MUSIC_ON, 0);
   }
}

/* $3f6b6: a channel's tick: its registers, then its envelope */
static void
chan_tick(drv_t *d, uint32_t a6)
{
   uint32_t a4, a5, stage;
   uint16_t dur;
   uint8_t vol;
   if (!(rb(d, a6 + 0x1c) & 0x02))
      return;
   a4 = rl(d, a6 + 0x04);
   hw_w(d, a4 + 0xa8, (uint16_t)(rb(d, a6 + 0x0a) >> 1));
   hw_w(d, a4 + 0xa6, rw(d, a6 + 0x08));
   hw_l(d, a4 + 0xa0, rl(d, a6 + 0x0e));
   hw_w(d, a4 + 0xa4, rw(d, a6 + 0x12));
   if (!(hw_r(d, DMACONR) & rw(d, a6))) {
      wb(d, a6 + 0x1c, (uint8_t)(rb(d, a6 + 0x1c) & 0x7f));
      hw_w(d, DMACON, (uint16_t)(0x8000 + rw(d, a6)));
      hw_w(d, INTENA, (uint16_t)(0x8000 + rw(d, a6 + 0x02)));
   }
   a5 = rl(d, a6 + 0x18);
   dur = rw(d, a6 + 0x0c);
   if (dur != 0 && dur != 0xffff)
      ww(d, a6 + 0x0c, (uint16_t)(dur - 1));
   stage = rl(d, a6 + 0x14);
   vol = rb(d, a6 + 0x0a);
   switch (stage) {
   case ATTACK:                                 /* $3f732 */
      vol = (uint8_t)(vol + rb(d, a5));
      wb(d, a6 + 0x0a, vol);
      if (!(vol & 0x80) && (int8_t)rb(d, a5 + 4) > (int8_t)vol)
         return;
      wb(d, a6 + 0x0a, rb(d, a5 + 4));
      wl(d, a6 + 0x14, DECAY);
      return;
   case DECAY:                                  /* $3f754 */
      vol = (uint8_t)(vol + rb(d, a5 + 1));
      wb(d, a6 + 0x0a, vol);
      if (!(vol & 0x80) && (int8_t)rb(d, a5 + 2) < (int8_t)vol)
         return;
      wb(d, a6 + 0x0a, rb(d, a5 + 2));
      wl(d, a6 + 0x14, SUSTAIN);
      return;
   case SUSTAIN:                                /* $3f778 */
      if (rw(d, a6 + 0x0c))
         return;
      wl(d, a6 + 0x14, RELEASE);
      return;
   case RELEASE:                                /* $3f788 */
      vol = (uint8_t)(vol + rb(d, a5 + 3));
      wb(d, a6 + 0x0a, vol);
      if (!(vol & 0x80) || (rb(d, a6 + 0x1c) & 0x01))
         return;
      wb(d, a6 + 0x1c, 0);
      a4 = rl(d, a6 + 0x04);
      hw_w(d, a4 + 0xa4, 0x0080);
      hw_l(d, a4 + 0xa0, SILENCE);
      return;
   default:                                     /* $3f752: nothing */
      return;
   }
}

/* $3f4a2: a pattern's command byte at *a0 (bit 7 set) */
static uint32_t
command(drv_t *d, uint32_t a4, uint32_t a0)
{
   uint8_t c = rb(d, a0++);
   if ((int8_t)c <= (int8_t)0x88) {             /* $80-$88: instrument */
      uint16_t idx = (uint16_t)((c & 7) + rw(d, a4));
      wl(d, a4 + 0x0e, INSTRUMENTS + rb(d, INSTR_MAP + idx));
   } else if (c == 0xff)                        /* the pattern ends */
      wb(d, a4 + 0x14, 0xff);
   else if ((int8_t)c < (int8_t)0xc0)           /* $89-$bf: arpeggio */
      wb(d, a4 + 0x18, (uint8_t)(c & 0x0f));
   else if (c != 0xc2)
      a0 += 3;
   return a0;
}

/* $3f4ec: a voice's arpeggio, on its channel's period */
static void
arpeggio(drv_t *d, uint32_t a4, uint32_t a6)
{
   uint8_t f = rb(d, a4 + 0x20), n, x;
   uint32_t a0;
   if (!(f & 0x80))
      return;
   if (!(f & 0x3f)) {
      wb(d, a4 + 0x20, (uint8_t)(f & 0x7f));
      return;
   }
   if (!(f & 0x40)) {
      wb(d, a4 + 0x1e, (uint8_t)(rb(d, a4 + 0x1e) - 1));
      if (rb(d, a4 + 0x1e))
         return;
      wb(d, a4 + 0x1f, (uint8_t)(rb(d, a4 + 0x1f) - 1));
      if (rb(d, a4 + 0x1f)) {
         a0 = rl(d, a4 + 0x1a);
         x = rb(d, a0++);
         wl(d, a4 + 0x1a, a0);
         wb(d, a4 + 0x1e, (uint8_t)(x & 7));
         n = (uint8_t)(((x >> 3) & 0x1f) + rb(d, a4 + 0x17));
         ww(d, a6 + 0x08, rw(d, PERIODS + (uint32_t)(int32_t)((int8_t)n * 2)));
         return;
      }
   }
   a0 = ARPEGGIOS + ((uint32_t)(rb(d, a4 + 0x20) << 3) & 0xff);
   if (!(rb(d, a0) & 0x80) && !(rb(d, a4 + 0x20) & 0x40)) {
      wb(d, a4 + 0x1f, 1);
      return;
   }
   wb(d, a4 + 0x20, (uint8_t)(rb(d, a4 + 0x20) & 0xbf));
   x = rb(d, a0);
   wb(d, a4 + 0x1e, (uint8_t)((x >> 3) & 7));
   wb(d, a4 + 0x1f, (uint8_t)((rb(d, a0++) & 7) + 1));
   wl(d, a4 + 0x1a, a0);
   n = rb(d, a4 + 0x17);
   ww(d, a6 + 0x08, rw(d, PERIODS + (uint32_t)(int32_t)((int8_t)n * 2)));
}

/* $3f396: a tune voice's tick, voice a4 on channel a6 */
static void
voice_tick(drv_t *d, uint32_t a4, uint32_t a6)
{
   uint32_t a0;
   uint8_t c;
   arpeggio(d, a4, a6);
   if (!rb(d, a4 + 0x14)) {
      a0 = rl(d, a4 + 0x0a);
      goto note;
   }
sequence:                                       /* $3f3a2 */
   wb(d, a4 + 0x12, (uint8_t)(rb(d, a4 + 0x12) - 1));
   if (rb(d, a4 + 0x12)) {                      /* the pattern again */
      wl(d, a4 + 0x0a, rl(d, a4 + 0x06));
      wb(d, a4 + 0x14, 0);
      a0 = rl(d, a4 + 0x0a);
      goto note;
   }
   wb(d, a4 + 0x12, 1);
   a0 = rl(d, a4 + 0x02);
   for (;;) {
      c = rb(d, a0++);
      if (!(c & 0x80))
         break;
      if (c == 0xfe)                            /* transpose */
         wb(d, a4 + 0x13, rb(d, a0++));
      else if (c == 0xff) {                     /* the voice ends */
         wb(d, a4 + 0x16, 0);
         return;
      } else if ((int8_t)c < (int8_t)0xc0)      /* repeat count */
         wb(d, a4 + 0x12, (uint8_t)(c & 0x1f));
      else {                                    /* instrument map entry */
         uint16_t idx = (uint16_t)((c & 7) + rw(d, a4));
         wb(d, INSTR_MAP + idx, rb(d, a0++));
      }
   }
   wb(d, a4 + 0x14, 0);
   wl(d, a4 + 0x02, a0);
   a0 = PATTERNS + (uint32_t)(int32_t)(int16_t)rw(d, PATTERN_OFFS + (uint32_t)c * 2u);
   wl(d, a4 + 0x06, a0);
note:                                           /* $3f422 */
   wb(d, a4 + 0x15, (uint8_t)(rb(d, a4 + 0x15) - 1));
   if (rb(d, a4 + 0x15)) {
      if (rb(d, a0) & 0x80)
         a0 = command(d, a4, a0);
      wl(d, a4 + 0x0a, a0);
      return;
   }
   for (;;) {                                   /* $3f436 */
      uint16_t d7, d6;
      if (rb(d, a0) & 0x80) {
         a0 = command(d, a4, a0);
         if (rb(d, a4 + 0x14))
            goto sequence;
         continue;
      }
      c = rb(d, a0++);
      if (c == 0x7f) {                          /* a rest */
         wb(d, a4 + 0x15, rb(d, a0++));
         wl(d, a4 + 0x0a, a0);
         return;
      }
      if (c == 0x7e) {                          /* a period, little-endian */
         uint8_t lo = rb(d, a0++);
         d7 = (uint16_t)(rb(d, a0++) << 8 | lo);
      } else {
         c = (uint8_t)(c + rb(d, a4 + 0x13) + 0x0c);
         wb(d, a4 + 0x17, c);
         d7 = rw(d, PERIODS + (uint32_t)(int32_t)((int8_t)c * 2));
      }
      wb(d, a4 + 0x20, (uint8_t)(rb(d, a4 + 0x18) | 0xc0));
      d6 = rb(d, a0++);
      wb(d, a4 + 0x15, (uint8_t)d6);
      wl(d, a4 + 0x0a, a0);
      chan_start(d, a6, rl(d, a4 + 0x0e), d7, d6);
      return;
   }
}

/* $3f352: the tune's tick */
static void
music_tick(drv_t *d)
{
   uint8_t on;
   unsigned k;
   if (!rb(d, VOICES_ON))
      return;
   on = (uint8_t)(rb(d, VOICE0 + 0x16) | rb(d, VOICE0 + VOICE_SIZE + 0x16) |
                  rb(d, VOICE0 + 2 * VOICE_SIZE + 0x16));
   wb(d, VOICES_ON, on);
   if (!on)
      return;
   for (k = 0; k < 3; k++)
      voice_tick(d, VOICE0 + k * VOICE_SIZE, CHANNEL0 + (k + 1) * CH_SIZE);
}

/* $3f028: the driver's tick, once per VBL */
void
amiga_drv_tick(drv_t *d)
{
   unsigned k;
   for (k = 0; k < 4; k++)                      /* $3f69a */
      chan_tick(d, CHANNEL0 + k * CH_SIZE);
   if (!rb(d, MUSIC_ON))
      return;
   if (!rw(d, VOICES_ON)) {                     /* the tune has ended */
      if (!rb(d, REPEAT)) {
         amiga_drv_stop(d);
         return;
      }
      amiga_drv_play(d, rb(d, MUSIC_ID), 1);
   }
   music_tick(d);
}

/* $3f15e: the audio interrupt: a block has been latched, set the loop */
void
amiga_drv_interrupt(drv_t *d)
{
   unsigned k;
   for (k = 0; k < 4; k++) {
      uint32_t a0 = CHANNEL0 + k * CH_SIZE;
      uint8_t f;
      if (!(hw_r(d, INTREQR) & (1u << (7 + k))))
         continue;
      f = rb(d, a0 + 0x1c);
      if (!(f & 0x80) && (f & 0x02)) {
         wb(d, a0 + 0x1c, (uint8_t)(f | 0x80));
         if (f & 0x01) {                        /* once: then silence */
            ww(d, a0 + 0x12, 0x0080);
            wl(d, a0 + 0x0e, SILENCE);
         } else {
            uint32_t a1 = rl(d, a0 + 0x18);
            wl(d, a0 + 0x0e, rl(d, a1 + 0x06) + 2 +
                             (uint32_t)(int32_t)(int16_t)rw(d, a1 + 0x0a));
            ww(d, a0 + 0x12, rw(d, a1 + 0x0c));
         }
      }
      hw_w(d, INTREQ, rw(d, a0 + 0x02));
   }
}
