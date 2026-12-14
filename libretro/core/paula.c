/*
 * Paula audio model (see paula.h), copied from xrick2-libretro (8d0ebe4);
 * changed here: MAX_PERIOD below, the reload at the last word's fetch and
 * the LED filter.
 *
 * Register behaviour follows the Amiga Hardware Reference Manual: SET/CLR
 * writes (bit 15) for DMACON, INTENA, INTREQ and ADKCON; the audio interrupt
 * of a channel is requested when its location and length are latched, at DMA
 * start and when the block's last word is fetched, as on the chip (RD1's
 * bomb fuse, a sample a little longer than a frame, depends on it).
 * Simplifications, none of which the drivers depend on: no attached-channel
 * modulation, no direct (non-DMA) AUDxDAT playback. As on the chip (and in
 * PUAE), a stopped channel holds its last sample.
 */

#include <math.h>
#include <string.h>

#include "paula.h"

/* The A500's fixed output filter, as PUAE models it: two one-pole low-pass
   stages at 6200 Hz and 20000 Hz. Then, while the power LED is on, the LED
   filter, as PUAE models it: three one-pole stages at 7000 Hz. (The RD2
   driver turns the LED off; Rick Dangerous leaves it on.) */
#define LOWPASS1_HZ 6200.0
#define LOWPASS2_HZ 20000.0
#define LED_HZ      7000.0
/* The output's coupling capacitor, a high-pass of a few hertz. PUAE leaves it
   out; here it removes the DC a stopped channel leaves by holding its last
   sample, which the real machine blocks the same way. */
#define HIGHPASS_HZ 5.0
#define MIN_PERIOD 124u       /* the DMA cannot feed a channel faster; the RD2
                                 driver writes shorter periods (15) only to
                                 channels whose DMA is off */
/* AUDxPER = 0 means 65536 clocks. Kept as 0xffff here: 0x10000 << 16 does not
   fit the 16.16 counter and became 0, which hung channel_level() (fixed in
   this copy; the RD1 music writes period 0, the RD2 driver never does). */
#define MAX_PERIOD 0xffffu

/* custom register offsets */
#define DMACONR 0x002
#define ADKCONR 0x010
#define INTENAR 0x01c
#define INTREQR 0x01e
#define DMACON  0x096
#define INTENA  0x09a
#define INTREQ  0x09c
#define ADKCON  0x09e
#define AUD0LCH 0x0a0

#define DMAEN   0x0200
#define INTEN   0x4000
#define AUDINT  0x0780        /* INTENA/INTREQ bits 7-10 */

/* one-pole low-pass coefficient with the -3 dB point at hz, prewarped for the
   bilinear transform (the same formula as PUAE's rc_calculate_a0()) */
static int32_t
lowpass_k(double hz, uint32_t rate)
{
	double w;
	if (hz >= rate / 2.0)
		return 65536;
	w = 2.0 * tan(3.14159265358979 * hz / rate);
	return (int32_t)(65536.0 / (1.0 + 1.0 / w) + 0.5);
}

void
paula_reset(paula_t *p, uint32_t rate)
{
	memset(p, 0, sizeof *p);
	p->dmacon = DMAEN;
	p->intena = INTEN;
	p->step = (uint32_t)(((uint64_t)PAULA_CLOCK_PAL << 16) / rate);
	p->lp_k[0] = lowpass_k(LOWPASS1_HZ, rate);
	p->lp_k[1] = lowpass_k(LOWPASS2_HZ, rate);
	p->led_k = lowpass_k(LED_HZ, rate);
	p->led = 1;
	p->hp_k = (int32_t)(exp(-2.0 * 3.14159265358979 * HIGHPASS_HZ / rate) * 65536.0 + 0.5);
}

static uint16_t
setclr(uint16_t reg, uint16_t value)
{
	if (value & 0x8000)
		return (uint16_t)(reg | (value & 0x7fff));
	return (uint16_t)(reg & ~value);
}

/* latch the block and request the channel's interrupt */
static void
latch(paula_t *p, int n)
{
	paula_channel *c = &p->ch[n];
	c->ptr = c->lc;
	c->left = c->len ? c->len : 0x10000u;
	p->intreq |= (uint16_t)(0x80 << n);
}

static uint32_t
period(const paula_channel *c)
{
	if (c->per == 0)
		return MAX_PERIOD << 16;
	return (uint32_t)(c->per < MIN_PERIOD ? MIN_PERIOD : c->per) << 16;
}

static void
dma_changed(paula_t *p, uint16_t before)
{
	int n;
	for (n = 0; n < 4; n++) {
		int was = (before & DMAEN) && (before & (1 << n));
		int is = (p->dmacon & DMAEN) && (p->dmacon & (1 << n));
		paula_channel *c = &p->ch[n];
		if (is && !was) {
			c->active = 1;
			c->odd = 0;
			c->clocks = 0;   /* the first sample is fetched on the next render */
			latch(p, n);
		} else if (!is && was) {
			c->active = 0;   /* the output holds the last sample */
		}
	}
}

void
paula_write(paula_t *p, uint32_t address, uint16_t value)
{
	uint32_t r = address & 0x1fe;
	if (r >= AUD0LCH && r < AUD0LCH + 0x40) {
		paula_channel *c = &p->ch[(r - AUD0LCH) >> 4];
		switch (r & 0x0f) {
		case 0x0: c->lc = (c->lc & 0x0000ffffu) | ((uint32_t)(value & 0x1f) << 16); break;
		case 0x2: c->lc = (c->lc & 0xffff0000u) | (value & 0xfffe); break;
		case 0x4: c->len = value; break;
		case 0x6: c->per = value; break;
		case 0x8: c->vol = (value & 0x40) ? 64 : (value & 0x3f); break;
		default: break;  /* AUDxDAT: direct playback is not modelled */
		}
		return;
	}
	switch (r) {
	case DMACON: {
		uint16_t before = p->dmacon;
		p->dmacon = setclr(p->dmacon, value);
		dma_changed(p, before);
		break;
	}
	case INTENA: p->intena = setclr(p->intena, value); break;
	case INTREQ: p->intreq = setclr(p->intreq, value); break;
	case ADKCON: p->adkcon = setclr(p->adkcon, value); break;
	default: break;
	}
}

uint16_t
paula_read(const paula_t *p, uint32_t address)
{
	switch (address & 0x1fe) {
	case DMACONR: return p->dmacon;
	case ADKCONR: return p->adkcon;
	case INTENAR: return p->intena;
	case INTREQR: return p->intreq;
	default: return 0;
	}
}

int
paula_irq(const paula_t *p)
{
	return (p->intena & INTEN) && (p->intena & p->intreq & AUDINT);
}

/* next sample of an active channel: one byte of the current word, fetching a
   new word (and reloading the block when it runs out) every second sample */
static void
next_sample(paula_t *p, int n, paula_read_word rd, void *user)
{
	paula_channel *c = &p->ch[n];
	if (!c->odd) {
		c->word = rd(user, c->ptr & 0x1ffffe);
		c->ptr += 2;
		/* as on the chip, the next block is latched (and its interrupt
		   requested) when the block's last word is fetched, a word before
		   it has played: a block written after that is the one after next */
		if (--c->left == 0)
			latch(p, n);
		c->sample = (int8_t)(c->word >> 8);
	} else {
		c->sample = (int8_t)(c->word & 0xff);
	}
	c->odd ^= 1;
	c->clocks += period(c);
}

/* average output level of a channel over one host sample, times the volume:
   -8192..8128 */
static int32_t
channel_level(paula_t *p, int n, paula_read_word rd, void *user)
{
	paula_channel *c = &p->ch[n];
	uint32_t remain = p->step;
	int64_t acc = 0;
	if (!c->active)
		return c->sample * c->vol;
	while (remain) {
		uint32_t take;
		if (c->clocks == 0)
			next_sample(p, n, rd, user);
		take = c->clocks < remain ? c->clocks : remain;
		acc += (int64_t)c->sample * take;
		c->clocks -= take;
		remain -= take;
		if (!c->active)
			break;
	}
	return (int32_t)(acc * c->vol / p->step);
}

void
paula_render(paula_t *p, paula_read_word rd, void *user, int16_t *left, int16_t *right)
{
	int32_t l = channel_level(p, 0, rd, user) + channel_level(p, 3, rd, user);
	int32_t r = channel_level(p, 1, rd, user) + channel_level(p, 2, rd, user);
	int s;
	/* two channels at full volume reach +-16384; double it to use the range,
	   as PUAE does */
	l *= 2;
	r *= 2;
	for (s = 0; s < 2; s++) {
		int32_t in_l = s ? p->lp_l[0] : l * 256, in_r = s ? p->lp_r[0] : r * 256;
		p->lp_l[s] += (int32_t)(((int64_t)(in_l - p->lp_l[s]) * p->lp_k[s]) >> 16);
		p->lp_r[s] += (int32_t)(((int64_t)(in_r - p->lp_r[s]) * p->lp_k[s]) >> 16);
	}
	/* the LED filter runs all the time, as in PUAE; the LED picks its output */
	for (s = 0; s < 3; s++) {
		int32_t in_l = s ? p->led_l[s - 1] : p->lp_l[1];
		int32_t in_r = s ? p->led_r[s - 1] : p->lp_r[1];
		p->led_l[s] += (int32_t)(((int64_t)(in_l - p->led_l[s]) * p->led_k) >> 16);
		p->led_r[s] += (int32_t)(((int64_t)(in_r - p->led_r[s]) * p->led_k) >> 16);
	}
	{
		int32_t in[2] = { p->led ? p->led_l[2] : p->lp_l[1], p->led ? p->led_r[2] : p->lp_r[1] };
		for (s = 0; s < 2; s++) {
			p->hp_out[s] = (int32_t)(in[s] - p->hp_in[s]
				+ (((int64_t)p->hp_out[s] * p->hp_k) >> 16));
			p->hp_in[s] = in[s];
		}
	}
	l = p->hp_out[0] / 256;
	r = p->hp_out[1] / 256;
	*left = (int16_t)(l > 32767 ? 32767 : l < -32768 ? -32768 : l);
	*right = (int16_t)(r > 32767 ? 32767 : r < -32768 ? -32768 : r);
}
