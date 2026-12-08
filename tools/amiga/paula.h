/*
 * A small model of the Amiga's Paula audio, copied (unchanged apart from this
 * comment, the include guard, MAX_PERIOD and PAULA_OUTPUT_GAIN in paula.c) from xrick2-libretro, src/libretro/paula.h at
 * 8d0ebe4, for tools/amiga/rd1_render.c. Not built into the core.
 *
 * Covers what the Rick Dangerous II driver uses (and the Rick Dangerous
 * driver, which uses a subset): the four DMA audio channels
 * (AUDxLC/LEN/PER/VOL), DMACON, INTENA/INTREQ with the four audio interrupt
 * bits, ADKCON (stored; modulation is not modelled) and the read-back registers.
 * Each channel plays signed 8-bit samples from chip RAM at its period in Paula
 * clocks (PAL, 3546895 Hz). The block's location and length are latched when
 * DMA starts and every time the length runs out, and each latch requests the
 * channel's audio interrupt, as on the real chip. Output is Amiga stereo
 * (channels 0 and 3 left, 1 and 2 right), box-filtered to the host rate, then
 * through the A500's fixed output filter and a DC-blocking high-pass. The filter, the period limits and the
 * output level follow PUAE's A500 model (libretro/libretro-puae, sources/src/audio.c,
 * master 788d21a), reimplemented here: no code is taken from it.
 *
 * The state is a plain struct with no pointers, so save states copy it as is.
 */

#ifndef XRICK_TOOLS_PAULA_H
#define XRICK_TOOLS_PAULA_H

#include <stdint.h>

#define PAULA_CLOCK_PAL 3546895u

/* reads one big-endian word of chip RAM (the address is even) */
typedef uint16_t (*paula_read_word)(void *user, uint32_t address);

typedef struct {
	uint32_t lc;          /* AUDxLC: block location */
	uint16_t len;         /* AUDxLEN: block length in words (0 = 65536) */
	uint16_t per;         /* AUDxPER: period in Paula clocks per sample */
	uint16_t vol;         /* AUDxVOL: 0-64 */
	uint8_t  active;      /* DMA running */
	uint8_t  odd;         /* the low byte of word is the next sample */
	uint32_t ptr;         /* current fetch address */
	uint32_t left;        /* words left in the block */
	uint16_t word;        /* last fetched word */
	int8_t   sample;      /* sample being output */
	uint8_t  pad;
	uint32_t clocks;      /* Paula clocks left on this sample, 16.16 */
} paula_channel;

typedef struct {
	paula_channel ch[4];
	uint16_t dmacon, intena, intreq, adkcon;
	uint32_t step;        /* Paula clocks per host sample, 16.16 */
	int32_t  lp_l[2], lp_r[2];  /* the two filter stages' state, 24.8 */
	int32_t  lp_k[2];     /* their coefficients, 16.16 */
	int32_t  hp_in[2], hp_out[2];  /* high-pass state (left, right), 24.8 */
	int32_t  hp_k;        /* high-pass pole, 16.16 */
} paula_t;

/* rate is the host sample rate. DMAEN (DMACON) and INTEN (INTENA) start set:
   the game enables both at boot, before the sound driver runs. */
void paula_reset(paula_t *p, uint32_t rate);

/* custom-chip register access, address $dff000-$dff1fe */
void paula_write(paula_t *p, uint32_t address, uint16_t value);
uint16_t paula_read(const paula_t *p, uint32_t address);

/* a level-4 (audio) interrupt is pending and enabled */
int paula_irq(const paula_t *p);

/* one host sample of stereo output */
void paula_render(paula_t *p, paula_read_word rd, void *user, int16_t *left, int16_t *right);

#endif /* XRICK_TOOLS_PAULA_H */
