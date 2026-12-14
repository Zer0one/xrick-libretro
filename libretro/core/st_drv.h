/*
 * xrick-libretro: the Atari ST release's sound driver, ported to C.
 *
 * The same driver st_snd.c otherwise runs on the 68000 host (snd_host.c),
 * routine for routine: it keeps its state in the driver's own block
 * ($3464e-$365ac, data.zip's st_sound.bin, first 7998 bytes), at the same
 * addresses and in the same format, and reaches the YM2149 and the MFP
 * (st_chips.cpp) through the same bus callbacks, with the same reads and
 * writes in the same order. The two give the same output sample for
 * sample, and their save states are interchangeable.
 */

#ifndef XRICK_ST_DRV_H
#define XRICK_ST_DRV_H

#include <stdint.h>

#include "snd_host.h"

#define ST_DRV_BASE  0x3464eu          /* driver, tables and variables */
#define ST_DRV_END   0x365acu
#define ST_SMP_BASE  0x3d9c4u          /* samples, each ending with a 0 */
#define ST_SMP_END   0x41c05u

typedef struct {
   uint8_t *drv;                       /* the driver's block, its state */
   const uint8_t *smp;                 /* the samples, read only */
   const snd_host_io_t *io;            /* the YM2149 and the MFP, as the bus */
} st_drv_t;

/* a byte of the Atari ST's RAM: the driver's block, the samples, else 0 */
uint8_t st_drv_peek(const st_drv_t *d, uint32_t a);

void st_drv_init(st_drv_t *d);                           /* $34a44 */
void st_drv_stop(st_drv_t *d);                           /* $3464e */
void st_drv_play(st_drv_t *d, uint8_t id, uint8_t d1);   /* $3470c */
void st_drv_tick(st_drv_t *d);                           /* $3484a, each VBL */
void st_drv_timer_a(st_drv_t *d);                        /* $34a60, Timer A */

#endif /* XRICK_ST_DRV_H */
