/*
 * xrick-libretro: the Tandy 1000's sound chip (NCR 8496, an SN76496), for
 * the MS-DOS version's Tandy program. Ported to C from MAME's sn76496
 * device (src/devices/sound/sn76496.cpp, revision bd7e0b8), BSD-3-Clause,
 * copyright-holders Nicola Salmoria; see sn76496.c for the licence.
 */

#ifndef SN76496_H
#define SN76496_H

#include <stdint.h>

#define SN76496_CLOCK 3579545u          /* the Tandy 1000's: 14.31818 MHz / 4 */

typedef struct {
   int32_t reg[8];
   int32_t last_reg;
   int32_t volume[4];
   uint32_t rng;
   int32_t period[4];
   int32_t count[4];
   int32_t output[4];
   uint64_t phase;                     /* chip ticks owed, x the sample rate */
} sn76496_t;

/* the chip as at power-on (MAME: all four channels at full volume) */
void sn76496_reset(sn76496_t *sn);

/* a byte written to the chip's port */
void sn76496_write(sn76496_t *sn, uint8_t data);

/* one output sample at rate Hz: the mean of the chip's ticks in it */
int16_t sn76496_sample(sn76496_t *sn, unsigned rate);

#endif /* SN76496_H */
