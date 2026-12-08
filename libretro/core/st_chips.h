/*
 * The Atari ST's sound chips for st_snd.c: a YM2149 and the timers of an MFP
 * 68901, both from AtariAudio (deps/atariaudio, C++), behind a C interface.
 */

#ifndef XRICK_ST_CHIPS_H
#define XRICK_ST_CHIPS_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* both chips at power-on, sampled at rate Hz */
void st_chips_reset(uint32_t rate);

/* the YM2149 at $ff8800 (port 0: register select / read) and $ff8802
   (port 2: write) */
void st_ym_write(uint8_t port, uint8_t value);
uint8_t st_ym_read(uint8_t port);
/* the MFP's registers at $fffa01-$fffa2f (odd addresses; port = the low byte) */
void st_mfp_write(uint8_t port, uint8_t value);
uint8_t st_mfp_read(uint8_t port);

/* one output sample: advances Timer A by one sample period and returns true
   when it fires (enabled and unmasked), then use st_ym_sample() */
int st_mfp_timer_a(void);
/* tells the YM that a timer interrupt handler runs (AtariAudio's edge reset) */
void st_ym_inside_irq(int inside);
/* the YM's next output sample (mono, DC removed) */
int16_t st_ym_sample(void);

/* save states: both chips' state as bytes, in this build's layout */
size_t st_chips_state_size(void);
void st_chips_save(void *buf);
void st_chips_load(const void *buf);

#ifdef __cplusplus
}
#endif

#endif /* XRICK_ST_CHIPS_H */
