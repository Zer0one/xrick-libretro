/*
 * xrick-libretro: the Tandy 1000's sound chip (NCR 8496, an SN76496), for
 * the MS-DOS version's Tandy program.
 *
 * Ported to C from MAME's sn76496 device (src/devices/sound/sn76496.cpp,
 * revision bd7e0b815842ec461e8ad2538d127f3332f5c96c), its NCR8496
 * configuration: feedback mask 0x8000, white noise taps 0x02 and 0x20, the
 * second tap inverted, the output negated, the clock divided by 8 (each
 * tick here is 16 input clocks: MAME's stream runs at clock / 2). The
 * stereo (Game Gear), Sega and READY parts are left out. Each output sample
 * is the mean of the ticks inside it.
 *
 * license:BSD-3-Clause
 * copyright-holders:Nicola Salmoria
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions are
 * met:
 *
 * 1. Redistributions of source code must retain the above copyright notice,
 *    this list of conditions and the following disclaimer.
 * 2. Redistributions in binary form must reproduce the above copyright
 *    notice, this list of conditions and the following disclaimer in the
 *    documentation and/or other materials provided with the distribution.
 * 3. Neither the name of the copyright holder nor the names of its
 *    contributors may be used to endorse or promote products derived from
 *    this software without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS
 * IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO,
 * THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
 * PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR
 * CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
 * EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
 * PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR
 * PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF
 * LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING
 * NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS
 * SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 */

#include "sn76496.h"

#define FEEDBACK_MASK 0x8000u
#define TAP1 0x02u
#define TAP2 0x20u
#define TICK_CLOCKS 16u                 /* input clocks a tick */

/* 2 dB a step from a quarter of the full range (four channels); 15 is off
   (MAME's device_start(), gain 0) */
static const int32_t vol_table[16] = {
   8191, 6506, 5168, 4105, 3260, 2590, 2057, 1634,
   1298, 1031, 819, 650, 516, 410, 326, 0
};

void
sn76496_reset(sn76496_t *sn)
{
   int i;
   sn->last_reg = 0;
   for (i = 0; i < 8; i++)
      sn->reg[i] = 0;
   for (i = 0; i < 4; i++) {
      sn->output[i] = 0;
      sn->count[i] = 0;
      sn->period[i] = i == 3 ? 0 : 0x400;
      sn->volume[i] = vol_table[sn->reg[i * 2 + 1]];
   }
   sn->rng = FEEDBACK_MASK;
   sn->output[3] = sn->rng & 1;
   sn->phase = 0;
}

void
sn76496_write(sn76496_t *sn, uint8_t data)
{
   int r, c;
   if (data & 0x80) {
      r = (data & 0x70) >> 4;
      sn->last_reg = r;
      /* the NCR chip resets the LFSR only on a mode write that changes bit 2 */
      if (r == 6 && (data & 0x04) != (sn->reg[6] & 0x04))
         sn->rng = FEEDBACK_MASK;
      sn->reg[r] = (sn->reg[r] & 0x3f0) | (data & 0x0f);
   } else
      r = sn->last_reg;
   c = r >> 1;
   switch (r) {
   case 0: case 2: case 4:               /* tone: frequency */
      if (!(data & 0x80))
         sn->reg[r] = (sn->reg[r] & 0x0f) | ((data & 0x3f) << 4);
      sn->period[c] = sn->reg[r] ? sn->reg[r] : 0x400;
      if (r == 4 && (sn->reg[6] & 3) == 3)
         sn->period[3] = sn->period[2] << 1;
      break;
   case 1: case 3: case 5: case 7:       /* volume */
      sn->volume[c] = vol_table[data & 0x0f];
      if (!(data & 0x80))
         sn->reg[r] = (sn->reg[r] & 0x3f0) | (data & 0x0f);
      break;
   case 6: {                             /* noise: frequency, mode */
      int n;
      if (!(data & 0x80))
         sn->reg[r] = (sn->reg[r] & 0x3f0) | (data & 0x0f);
      n = sn->reg[6];
      sn->period[3] = (n & 3) == 3 ? sn->period[2] << 1 : 1 << (5 + (n & 3));
      break;
   }
   }
}

/* one tick of the divided clock; the output, before negation */
static int32_t
tick(sn76496_t *sn)
{
   int i;
   for (i = 0; i < 3; i++)
      if (--sn->count[i] <= 0) {
         sn->output[i] ^= 1;
         sn->count[i] = sn->period[i];
      }
   if (--sn->count[3] <= 0) {
      int fb = ((sn->rng & TAP1) != 0) !=
            (((sn->rng & TAP2) != TAP2) && (sn->reg[6] & 4));
      sn->rng >>= 1;
      if (fb)
         sn->rng |= FEEDBACK_MASK;
      sn->output[3] = sn->rng & 1;
      sn->count[3] = sn->period[3];
   }
   return (sn->output[0] ? sn->volume[0] : 0) + (sn->output[1] ? sn->volume[1] : 0) +
          (sn->output[2] ? sn->volume[2] : 0) + (sn->output[3] ? sn->volume[3] : 0);
}

int16_t
sn76496_sample(sn76496_t *sn, unsigned rate)
{
   int64_t sum = 0;
   unsigned n = 0;
   sn->phase += SN76496_CLOCK;
   while (sn->phase >= (uint64_t)TICK_CLOCKS * rate) {
      sn->phase -= (uint64_t)TICK_CLOCKS * rate;
      sum += tick(sn);
      n++;
   }
   if (!n)
      return 0;
   return (int16_t)-(sum / n);           /* the NCR chip's output is negated */
}
