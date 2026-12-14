/*
 * xrick-libretro: the Atari ST release's sound driver, ported to C; see
 * st_drv.h. Each function is one of the driver's routines (its address in
 * the comment), read on the original release's driver.
 *
 * The driver's data, by address:
 *
 *   $34946  the sound ids, 8 bytes each: type (word: 1 an effect, 2 a
 *           sample, else a tune), tune, instrument or rate number, sample
 *   $34a2e  Timer A's rates: control and data bytes
 *   $34a3a  the sample to play (long); $34a3e and $34a3f its rate
 *   $34a40  mode (byte): 0 effects, 1 a tune, 2 a sample to start, $ff a
 *           sample playing; $34a41 the next effect channel (0-1); $34a42
 *           the tune or sample repeats; $34a43 the tune's id
 *   $34ad4  the tune's voices still play (the high byte)
 *   $34ad6  three tune voices, $22 bytes each, as the Amiga driver's
 *   $34b3b  three voices' instrument maps, 8 bytes each
 *   $34e78  the mixer (YM register 7) as the driver sets it
 *   $34e7a  three channels, $1a bytes each: +0 the mixer's tone mask, +1
 *           its noise mask, +2 the channel's bits, +4 period, +6 volume
 *           (16 times the YM's; $ff the envelope), +8 duration, +$a the
 *           vibrato's delay, +$b its steps, +$c the period's offset, +$e its
 *           step, +$10 the envelope stage (an address: $350ac attack, $350ce
 *           decay, $350f2 sustain, $35102 release), +$14 the instrument,
 *           +$18 flags (bit 0: tone, 1: noise, 2: the YM's envelope, 7: an
 *           effect holds the channel)
 *   $3515e  periods, a word per note
 *   $35206  the sample's next byte (long); $3520a three tables of 256 YM
 *           register writes (longs), the sample's levels
 *   $35e0a  the tunes' instruments; $35e64 the effects', 13 bytes each:
 *           attack (or the YM's envelope shape), decay, sustain, release,
 *           peak (or the envelope's period), vibrato delay, vibrato steps
 *           (bit 7: once), its step (word, little-endian), flags (as the
 *           channel's), period (word, little-endian), duration (the
 *           effects' only)
 *   $35f68  the patterns; $36370 the tunes, three voice offsets each;
 *           $3653e the patterns' offsets; $365a4 the arpeggios, 8 bytes each
 *           (past the block's end: zeros)
 */

#include "st_drv.h"

#define YM_SELECT 0xff8800u
#define YM_WRITE  0xff8802u
#define MFP_IERA  0xfffa07u
#define MFP_ISRA  0xfffa0fu
#define MFP_IMRA  0xfffa13u
#define MFP_TACR  0xfffa19u
#define MFP_TADR  0xfffa1fu

#define IDS       0x34946u
#define RATES     0x34a2eu
#define SAMPLE    0x34a3au
#define RATE_CR   0x34a3eu
#define RATE_DR   0x34a3fu
#define MODE      0x34a40u
#define NEXT_CH   0x34a41u
#define REPEAT    0x34a42u
#define MUSIC_ID  0x34a43u
#define VOICES_ON 0x34ad4u
#define VOICE0    0x34ad6u
#define VOICE_SIZE 0x22u
#define INSTR_MAP 0x34b3bu
#define MIXER     0x34e78u
#define CHANNEL0  0x34e7au
#define CH_SIZE   0x1au
#define PERIODS   0x3515eu
#define SMP_NEXT  0x35206u
#define LEVELS    0x3520au
#define TUNE_INSTRUMENTS 0x35e0au
#define INSTRUMENTS 0x35e64u
#define PATTERNS  0x35f68u
#define TUNES     0x36370u
#define PATTERN_OFFS 0x3653eu
#define ARPEGGIOS 0x365a4u

#define ATTACK    0x350acu
#define DECAY     0x350ceu
#define SUSTAIN   0x350f2u
#define RELEASE   0x35102u

typedef st_drv_t drv_t;

uint8_t
st_drv_peek(const drv_t *d, uint32_t a)
{
   a &= 0xffffffu;
   if (a >= ST_DRV_BASE && a < ST_DRV_END)
      return d->drv[a - ST_DRV_BASE];
   if (a >= ST_SMP_BASE && a < ST_SMP_END)
      return d->smp[a - ST_SMP_BASE];
   return 0;
}

static uint8_t rb(const drv_t *d, uint32_t a) { return st_drv_peek(d, a); }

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
   if (a >= ST_DRV_BASE && a < ST_DRV_END)
      d->drv[a - ST_DRV_BASE] = v;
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

/* the chips, as the 68000's bus reaches them (snd_host.c) */
static uint8_t
hw_rb(const drv_t *d, uint32_t a)
{
   unsigned int w = d->io->read16(a & 0xfffffeu);
   return (uint8_t)((a & 1) ? w : w >> 8);
}

static void hw_wb(drv_t *d, uint32_t a, uint8_t v) { d->io->write8(a, v); }

static void
hw_wl(drv_t *d, uint32_t a, uint32_t v)
{
   d->io->write16(a, (uint16_t)(v >> 16));
   d->io->write16(a + 2, (uint16_t)v);
}

static void
ym(drv_t *d, uint8_t reg, uint8_t v)
{
   hw_wb(d, YM_SELECT, reg);
   hw_wb(d, YM_WRITE, v);
}

/* move.l #reg<<24, $ff8800: selects reg, writes 0 */
static void
ym_clear(drv_t *d, uint8_t reg)
{
   hw_wl(d, YM_SELECT, (uint32_t)reg << 24);
}

/* ori.b #$3f, $ff8802 on register 7: all channels off */
static void
ym_mixer_off(drv_t *d)
{
   hw_wb(d, YM_SELECT, 7);
   hw_wb(d, YM_WRITE, (uint8_t)(hw_rb(d, YM_WRITE) | 0x3f));
}

static void
hw_bset(drv_t *d, uint32_t a, unsigned bit)
{
   hw_wb(d, a, (uint8_t)(hw_rb(d, a) | 1u << bit));
}

static void
hw_bclr(drv_t *d, uint32_t a, unsigned bit)
{
   hw_wb(d, a, (uint8_t)(hw_rb(d, a) & ~(1u << bit)));
}

/* $34a44: Timer A's interrupt on (its vector, $134, is the host's) */
void
st_drv_init(drv_t *d)
{
   hw_bset(d, MFP_IERA, 5);
   hw_bset(d, MFP_IMRA, 5);
}

/* $3464e: stop all */
void
st_drv_stop(drv_t *d)
{
   static const uint8_t regs[] = { 0, 1, 2, 3, 4, 5, 6, 11, 12, 13, 8, 9, 10 };
   unsigned k;
   ym_mixer_off(d);
   for (k = 0; k < sizeof regs; k++)
      ym_clear(d, regs[k]);
   ww(d, VOICES_ON, 0);
   wb(d, MODE, 0);
   wb(d, NEXT_CH, 0);
   wb(d, REPEAT, 0);
   wb(d, MUSIC_ID, 0);
   hw_wb(d, MFP_TACR, 0);
   hw_wb(d, MFP_TADR, 0);
}

/* $34f66: the tune's channels silent */
static void
silence(drv_t *d)
{
   unsigned k;
   wb(d, MIXER, (uint8_t)(rb(d, MIXER) | 0x3f));
   ym(d, 7, rb(d, MIXER));
   ym(d, 8, 0);
   ym(d, 9, 0);
   ym(d, 10, 0);
   for (k = 0; k < 3; k++)
      wb(d, CHANNEL0 + k * CH_SIZE + 0x18, 0);
}

/* $34ec8: start instrument a5 on channel a6, at period d7, for d6 ticks */
static void
chan_start(drv_t *d, uint32_t a6, uint32_t a5, uint16_t d7, uint16_t d6)
{
   uint8_t v, m, f;
   wl(d, a6 + 0x14, a5);
   ww(d, a6 + 0x04, d7);
   ww(d, a6 + 0x08, d6);
   wb(d, a6 + 0x0a, rb(d, a5 + 5));
   v = (uint8_t)(rb(d, a5 + 6) & 0x7f);
   wb(d, a6 + 0x0b, (uint8_t)((v >> 1) + (v & 1)));
   wb(d, a6 + 0x0f, rb(d, a5 + 7));
   wb(d, a6 + 0x0e, rb(d, a5 + 8));
   ww(d, a6 + 0x0c, 0);
   m = (uint8_t)(rb(d, MIXER) | rb(d, a6 + 2));
   f = rb(d, a5 + 9);
   wb(d, a6 + 0x18, f);
   if (f & 1)
      m &= rb(d, a6);
   if (f & 2)
      m &= rb(d, a6 + 1);
   wb(d, MIXER, m);
   if (!(f & 4)) {
      wl(d, a6 + 0x10, ATTACK);
      return;
   }
   ym(d, 13, rb(d, a5));                       /* the YM's envelope */
   ym(d, 11, rb(d, a5 + 4));
   ym(d, 12, 0);
   wb(d, a6 + 0x06, 0xff);
}

/* $34b54: start tune d0 */
static void
tune_start(drv_t *d, uint16_t tune)
{
   uint32_t a4, v;
   unsigned k, g;
   silence(d);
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
      wl(d, v + 0x0e, TUNE_INSTRUMENTS);
   }
   for (g = 0; g < 3; g++)
      for (k = 0; k < 8; k++)
         wb(d, INSTR_MAP + g * 8 + k, (uint8_t)(k * 10));
   for (k = 0; k < 3; k++)
      wb(d, VOICE0 + k * VOICE_SIZE + 0x16, 0xff);
   wb(d, VOICES_ON, 0xff);
}

/* $3470c: play id d0; d1 = 1 asks for channel C (an effect) or a tune that
   repeats */
void
st_drv_play(drv_t *d, uint8_t id, uint8_t d1)
{
   uint32_t a0 = IDS + (uint32_t)id * 8u;
   uint16_t type = rw(d, a0);
   uint8_t mode = rb(d, MODE);
   if (type == 1) {                             /* an effect */
      uint32_t ch = 2, a5;
      if (mode == 1 || (mode & 0x80))
         return;
      if (d1 == 0) {
         ch = rb(d, NEXT_CH);
         wb(d, NEXT_CH, (uint8_t)(ch + 1));
         if (rb(d, NEXT_CH) == 2)
            wb(d, NEXT_CH, 0);
      }
      a5 = INSTRUMENTS + (uint32_t)(uint16_t)(rw(d, a0 + 2) * 13u);
      chan_start(d, CHANNEL0 + ch * CH_SIZE, a5,
                 (uint16_t)(rb(d, a5 + 0x0b) << 8 | rb(d, a5 + 0x0a)),
                 rb(d, a5 + 0x0c));
      wb(d, CHANNEL0 + ch * CH_SIZE + 0x18,
         (uint8_t)(rb(d, CHANNEL0 + ch * CH_SIZE + 0x18) | 0x80));
      wb(d, VOICES_ON, 0);
      hw_wb(d, MFP_TACR, 0);
      wb(d, MODE, 0);
      return;
   }
   if (type == 2) {                             /* a sample */
      uint32_t a1;
      if (mode == 1 || (mode & 0x80))
         return;
      wb(d, MUSIC_ID, id);
      wb(d, REPEAT, 0);
      a1 = RATES + (uint32_t)rw(d, a0 + 2) * 2u;
      wb(d, RATE_CR, rb(d, a1));
      wb(d, RATE_DR, rb(d, a1 + 1));
      wl(d, SAMPLE, rl(d, a0 + 4));
      wb(d, VOICES_ON, 0);
      wb(d, MODE, 2);
      return;
   }
   wb(d, MUSIC_ID, id);                         /* a tune */
   wb(d, REPEAT, d1);
   tune_start(d, rw(d, a0 + 2));
   hw_wb(d, MFP_TACR, 0);
   wb(d, MODE, 1);
}

/* $35126: a channel's vibrato */
static void
vibrato(drv_t *d, uint32_t a6, uint32_t a5)
{
   uint8_t c = rb(d, a6 + 0x0a), s;
   if (c != 0) {
      if (c == 0xff)
         return;
      wb(d, a6 + 0x0a, (uint8_t)(c - 1));
      if (c - 1)
         return;
   }
   ww(d, a6 + 0x0c, (uint16_t)(rw(d, a6 + 0x0c) + rw(d, a6 + 0x0e)));
   wb(d, a6 + 0x0b, (uint8_t)(rb(d, a6 + 0x0b) - 1));
   if (rb(d, a6 + 0x0b))
      return;
   s = rb(d, a5 + 6);
   if (!s)
      return;
   if (s & 0x80) {                              /* once */
      wb(d, a6 + 0x0a, 0xff);
      return;
   }
   wb(d, a6 + 0x0b, s);
   ww(d, a6 + 0x0e, (uint16_t)-rw(d, a6 + 0x0e));
}

/* $3510c: the channel ends */
static void
chan_off(drv_t *d, uint32_t a6)
{
   wb(d, a6 + 0x06, 0);
   wb(d, MIXER, (uint8_t)(rb(d, MIXER) | rb(d, a6 + 2)));
   wb(d, a6 + 0x18, (uint8_t)(rb(d, a6 + 0x18) & 0x7f));
}

/* $35074: a channel's tick: its duration, vibrato and envelope */
static void
chan_tick(drv_t *d, uint32_t a6)
{
   uint32_t a5;
   uint16_t dur;
   uint8_t vol, bits = rb(d, a6 + 2);
   if ((rb(d, MIXER) & bits) == bits)
      return;
   a5 = rl(d, a6 + 0x14);
   dur = rw(d, a6 + 0x08);
   if (dur != 0 && dur != 0xffff)
      ww(d, a6 + 0x08, (uint16_t)(dur - 1));
   vibrato(d, a6, a5);
   if (rb(d, a6 + 0x18) & 4) {                  /* the YM's envelope */
      if (!rw(d, a6 + 0x08))
         chan_off(d, a6);
      return;
   }
   vol = rb(d, a6 + 0x06);
   switch (rl(d, a6 + 0x10)) {
   case ATTACK:                                 /* $350ac */
      vol = (uint8_t)(vol + rb(d, a5));
      wb(d, a6 + 0x06, vol);
      if (!(vol & 0x80) && (int8_t)rb(d, a5 + 4) > (int8_t)vol)
         return;
      wb(d, a6 + 0x06, rb(d, a5 + 4));
      wl(d, a6 + 0x10, DECAY);
      return;
   case DECAY:                                  /* $350ce */
      vol = (uint8_t)(vol + rb(d, a5 + 1));
      wb(d, a6 + 0x06, vol);
      if (!(vol & 0x80) && (int8_t)rb(d, a5 + 2) < (int8_t)vol)
         return;
      wb(d, a6 + 0x06, rb(d, a5 + 2));
      wl(d, a6 + 0x10, SUSTAIN);
      return;
   case SUSTAIN:                                /* $350f2 */
      if (rw(d, a6 + 0x08))
         return;
      wl(d, a6 + 0x10, RELEASE);
      return;
   case RELEASE:                                /* $35102 */
      vol = (uint8_t)(vol + rb(d, a5 + 3));
      wb(d, a6 + 0x06, vol);
      if (vol & 0x80)
         chan_off(d, a6);
      return;
   default:
      return;
   }
}

/* $34fac: the channels' ticks, then the YM's registers */
static void
chans_tick(drv_t *d)
{
   uint8_t noise = 0;                           /* d1: 0 from the host */
   unsigned k;
   for (k = 0; k < 3; k++)
      chan_tick(d, CHANNEL0 + k * CH_SIZE);
   ym(d, 7, rb(d, MIXER));
   for (k = 0; k < 3; k++) {
      uint32_t a6 = CHANNEL0 + k * CH_SIZE;
      uint16_t p = (uint16_t)(rw(d, a6 + 4) + rw(d, a6 + 0x0c));
      if (rb(d, a6 + 0x18) & 2)
         noise = (uint8_t)p;
      ym(d, (uint8_t)(2 * k), (uint8_t)p);
      ym(d, (uint8_t)(2 * k + 1), (uint8_t)(p >> 8));
   }
   ym(d, 6, (uint8_t)(noise >> 3));
   for (k = 0; k < 3; k++)
      ym(d, (uint8_t)(8 + k), (uint8_t)(rb(d, CHANNEL0 + k * CH_SIZE + 6) >> 3));
}

/* $34dca: a voice's arpeggio, on its channel's period */
static void
arpeggio(drv_t *d, uint32_t a4, uint32_t a6)
{
   uint8_t f, n, x;
   uint32_t a0;
   if (rb(d, a6 + 0x18) & 0x80)
      return;
   f = rb(d, a4 + 0x20);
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
         ww(d, a6 + 4, rw(d, PERIODS + (uint32_t)(int32_t)((int8_t)n * 2)));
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
   ww(d, a6 + 4, rw(d, PERIODS + (uint32_t)(int32_t)((int8_t)n * 2)));
}

/* $34d80: a pattern's command byte at *a0 (bit 7 set) */
static uint32_t
command(drv_t *d, uint32_t a4, uint32_t a0)
{
   uint8_t c = rb(d, a0++);
   if ((int8_t)c <= (int8_t)0x88) {             /* $80-$88: instrument */
      uint16_t idx = (uint16_t)((c & 7) + rw(d, a4));
      wl(d, a4 + 0x0e, TUNE_INSTRUMENTS + rb(d, INSTR_MAP + idx));
   } else if (c == 0xff)                        /* the pattern ends */
      wb(d, a4 + 0x14, 0xff);
   else if ((int8_t)c < (int8_t)0xc0)           /* $89-$bf: arpeggio */
      wb(d, a4 + 0x18, (uint8_t)(c & 0x0f));
   else if (c != 0xc2)
      a0 += 3;
   return a0;
}

/* $34c6a: a tune voice's tick, voice a4 on channel a6 */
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
sequence:                                       /* $34c76 */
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
note:                                           /* $34cf6 */
   wb(d, a4 + 0x15, (uint8_t)(rb(d, a4 + 0x15) - 1));
   if (rb(d, a4 + 0x15)) {
      if (rb(d, a0) & 0x80)
         a0 = command(d, a4, a0);
      wl(d, a4 + 0x0a, a0);
      return;
   }
   for (;;) {                                   /* $34d0a */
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
      if (!(rb(d, a6 + 0x18) & 0x80))           /* not under an effect */
         chan_start(d, a6, rl(d, a4 + 0x0e), d7, d6);
      return;
   }
}

/* $34c18: the tune's tick */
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
   if (!on) {                                   /* until the channels end */
      if ((rb(d, MIXER) & 0x3f) != 0x3f)
         wb(d, VOICES_ON, 1);
      return;
   }
   for (k = 0; k < 3; k++)
      voice_tick(d, VOICE0 + k * VOICE_SIZE, CHANNEL0 + k * CH_SIZE);
}

/* $3484a: the driver's tick, once per VBL */
void
st_drv_tick(drv_t *d)
{
   static const uint8_t regs[] = { 0, 1, 2, 3, 4, 5, 6, 11, 12, 13 };
   uint8_t mode = rb(d, MODE);
   unsigned k;
   if (mode & 0x80)                             /* a sample plays */
      return;
   chans_tick(d);
   mode = rb(d, MODE);
   if (!mode)
      return;
   if (mode != 1) {                             /* start the sample */
      wb(d, MODE, 0xff);
      ym_mixer_off(d);
      for (k = 0; k < sizeof regs; k++)
         ym_clear(d, regs[k]);
      wl(d, SMP_NEXT, rl(d, SAMPLE));
      hw_wb(d, MFP_TACR, rb(d, RATE_CR));
      hw_wb(d, MFP_TADR, rb(d, RATE_DR));
      return;
   }
   if (!rw(d, VOICES_ON)) {                     /* the tune has ended */
      if (!rb(d, REPEAT)) {
         st_drv_stop(d);
         return;
      }
      st_drv_play(d, rb(d, MUSIC_ID), 1);
   }
   music_tick(d);
}

/* $34a60: Timer A's interrupt: the sample's next level */
void
st_drv_timer_a(drv_t *d)
{
   uint32_t a0 = rl(d, SMP_NEXT);
   uint8_t v = rb(d, a0++);
   if (v) {
      uint32_t a1 = LEVELS + (uint32_t)v * 4u;
      wl(d, SMP_NEXT, a0);
      hw_wl(d, YM_SELECT, rl(d, a1));
      hw_wl(d, YM_SELECT, rl(d, a1 + 0x400));
      hw_wl(d, YM_SELECT, rl(d, a1 + 0x800));
   } else if (rb(d, REPEAT))
      wl(d, SMP_NEXT, rl(d, SAMPLE));
   else {
      hw_wb(d, MFP_TACR, 0);
      wb(d, MODE, 0);
   }
   hw_bclr(d, MFP_ISRA, 5);
}
