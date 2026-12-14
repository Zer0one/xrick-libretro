/*
 * xrick-libretro: the Amiga release's sound driver, ported to C.
 *
 * The same driver amiga_snd.c otherwise runs on the 68000 host (snd_host.c),
 * routine for routine: it keeps its state in the driver's own block
 * ($3ef32-$40166, data.amiga.zip's first 4660 bytes), at the same addresses
 * and in the same format, and drives the same Paula model (paula.c) with
 * the same register writes in the same order. The two give the same output
 * sample for sample, and their save states are interchangeable.
 */

#ifndef XRICK_AMIGA_DRV_H
#define XRICK_AMIGA_DRV_H

#include <stdint.h>

#include "paula.h"

#define AMIGA_DRV_BASE  0x3ef32u       /* driver, tables and variables */
#define AMIGA_DRV_END   0x40166u
#define AMIGA_SMP_BASE  0x4761cu       /* samples */
#define AMIGA_SMP_END   0x62338u

typedef struct {
   uint8_t *drv;                       /* the driver's block, its state */
   const uint8_t *smp;                 /* the samples, read only */
   paula_t *paula;
} amiga_drv_t;

/* a byte of the Amiga's chip RAM: the driver's block, the samples, else 0 */
uint8_t amiga_drv_peek(const amiga_drv_t *d, uint32_t a);

void amiga_drv_stop(amiga_drv_t *d);                     /* $3ef32 */
void amiga_drv_play(amiga_drv_t *d, uint8_t id, uint8_t d1);  /* $3ef7a */
void amiga_drv_tick(amiga_drv_t *d);                     /* $3f028, each VBL */
void amiga_drv_interrupt(amiga_drv_t *d);                /* $3f15e, level 4 */

#endif
