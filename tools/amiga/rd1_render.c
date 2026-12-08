/*
 * rd1_render: render Rick Dangerous's Amiga sounds to WAV with the game's own
 * sound driver (maintainer tool, built by tools/make_data_amiga_zip.py).
 *
 *   rd1_render SOUND_BIN OUTDIR
 *
 * SOUND_BIN is the output of tools/extract_amiga_sound.py: the driver and its
 * tables (Amiga $3ef32-$40166) followed by the samples ($4761c-$62338). The
 * driver runs unmodified on AtariAudio's 68000 (the copy vendored by
 * xrick2-libretro, with its I/O hook) and a model of Paula (paula.c, copied
 * from xrick2-libretro). For every sound id it starts the sound on a freshly
 * reset driver, calls the driver's tick once per PAL frame (50 Hz) and writes
 * OUTDIR/id_NN.wav, 16-bit at 22050 Hz:
 *
 * - effects (ids 8-26): mono. The driver plays an effect on one Paula channel
 *   (which one is decided by the game, see the core's mixer), so the channel's
 *   output is stored without a position; the core pans it at playback.
 * - music (ids 0-7 and 27): stereo, as Paula outputs it: channel 3 left,
 *   channels 1 and 2 right. The driver plays music on channels 1-3 only.
 *
 * Built with PAULA_OUTPUT_GAIN 1: half PUAE's level, so that nothing clips
 * (one channel at full volume peaks near +-8192); the core doubles it.
 *
 * A tune runs until the driver clears its music flag, an effect until every
 * channel plays the driver's silence buffer (see channels_silent()); at most
 * 120 s and 8 s. Trailing silence is trimmed after a 0.25 s filter tail.
 * Tunes are rendered once, without the driver's repeat flag, except the title
 * tune, the only one the game repeats: it is stored as one period of the
 * driver's own loop (see render()), which the core repeats whole.
 *
 * Driver entry points (see the analysis in docs/DATA_PACKAGE.md):
 *   $3f152 install the level-4 vector   $3ef32 stop all
 *   $3ef7a play (d0 = id, d1 = param)   $3f028 tick (once per VBL)
 */

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "AtariMachineC.h"
#include "paula.h"

#define RATE        22050u
#define FRAME_RATE  50u

#define DRV_BASE    0x3ef32u
#define DRV_END     0x40166u
#define SMP_BASE    0x4761cu
#define SMP_END     0x62338u
#define BIN_SIZE    ((DRV_END - DRV_BASE) + (SMP_END - SMP_BASE))

#define STOP        0x3ef32u
#define PLAY        0x3ef7au
#define TICK        0x3f028u
#define SET_VECTOR  0x3f152u
#define MUSIC_ON    0x3f14eu    /* byte: a tune is playing */
#define SILENCE     0x3f85au    /* where the driver parks a finished one-shot */
#define SILENCE_END (SILENCE + 0x100u)   /* $80 words */
#define TRAMP_PLAY  0x70000u    /* free RAM */
#define TRAMP_IRQ   0x70010u

#define NIDS        28u

static AtariMachineHandle *machine;
static paula_t paula;
static uint32_t unmapped;

static unsigned int
io_read(void *user, unsigned int address, int size)
{
	(void)user;
	if (address >= 0xdff000u && address < 0xdff200u) {
		uint16_t w = paula_read(&paula, address & ~1u);
		if (size == 2)
			return w;
		return (address & 1) ? (w & 0xff) : (w >> 8);
	}
	unmapped++;
	return size == 2 ? 0xffff : 0xff;
}

static void
io_write(void *user, unsigned int address, unsigned int value, int size)
{
	(void)user;
	if (address >= 0xdff000u && address < 0xdff200u && size == 2) {
		paula_write(&paula, address, (uint16_t)value);
		return;
	}
	unmapped++;
}

static uint16_t
chip_read(void *user, uint32_t address)
{
	(void)user;
	return (uint16_t)atari_machine_mem_read16(machine, address);
}

static uint8_t
peek8(uint32_t address)
{
	uint16_t w = (uint16_t)atari_machine_mem_read16(machine, address & ~1u);
	return (address & 1) ? (uint8_t)w : (uint8_t)(w >> 8);
}

static int
machine_init(const uint8_t *bin)
{
	/* pea ret(pc) ; move.w sr,-(sp) ; move.l $70.w,-(sp) ; rts ; ret: rts
	   (the driver's audio interrupt handler ends with rte) */
	static const uint8_t tramp_irq[] = {
		0x48, 0x7a, 0x00, 0x0a, 0x40, 0xe7, 0x2f, 0x38, 0x00, 0x70, 0x4e, 0x75, 0x4e, 0x75
	};
	if (machine)
		atari_machine_destroy(machine);
	machine = atari_machine_create(RATE);
	if (!machine)
		return 0;
	paula_reset(&paula, RATE);
	atari_machine_set_io_hook(machine, io_read, io_write, NULL);
	if (!atari_machine_upload(machine, bin, DRV_BASE, DRV_END - DRV_BASE)
			|| !atari_machine_upload(machine, bin + (DRV_END - DRV_BASE), SMP_BASE, SMP_END - SMP_BASE)
			|| !atari_machine_upload(machine, tramp_irq, TRAMP_IRQ, sizeof tramp_irq))
		return 0;
	/* as the game does at boot: install the handler, then stop all */
	return atari_machine_jsr(machine, SET_VECTOR, 0) && atari_machine_jsr(machine, STOP, 0);
}

static int
play(unsigned id, unsigned param)
{
	uint8_t t[8] = { 0x72, (uint8_t)param, 0x4e, 0xf9,   /* moveq #param,d1 ; jmp PLAY */
		(uint8_t)(PLAY >> 24), (uint8_t)(PLAY >> 16), (uint8_t)(PLAY >> 8), (uint8_t)PLAY };
	return atari_machine_upload(machine, t, TRAMP_PLAY, sizeof t)
		&& atari_machine_jsr(machine, TRAMP_PLAY, id);
}

/* Effects end on silence, not on the voice: the samples' envelopes never
   release, so the driver keeps the voice "playing" after a one-shot sample
   has run out and the channel has gone on to the silence buffer (its
   interrupt sets AUDxLC there as soon as the sample has been latched, so
   the fetch pointer, not AUDxLC, tells). Done when no running channel
   fetches anything else. The volume is not a test: it is 0 on the first
   frame, before the envelope's attack. */
static int
channels_silent(void)
{
	unsigned c;
	for (c = 0; c < 4; c++) {
		const paula_channel *ch = &paula.ch[c];
		if (ch->active && (ch->ptr < SILENCE || ch->ptr > SILENCE_END))
			return 0;
	}
	return 1;
}

static void
put16(FILE *f, uint16_t v) { fputc(v & 0xff, f); fputc(v >> 8, f); }
static void
put32(FILE *f, uint32_t v) { put16(f, (uint16_t)v); put16(f, (uint16_t)(v >> 16)); }

static int
write_wav(const char *path, const int16_t *s, uint32_t frames, unsigned ch)
{
	FILE *f = fopen(path, "wb");
	uint32_t i, bytes = frames * ch * 2;
	if (!f)
		return 0;
	fwrite("RIFF", 1, 4, f); put32(f, 36 + bytes); fwrite("WAVEfmt ", 1, 8, f);
	put32(f, 16); put16(f, 1); put16(f, (uint16_t)ch); put32(f, RATE);
	put32(f, RATE * ch * 2); put16(f, (uint16_t)(ch * 2)); put16(f, 16);
	fwrite("data", 1, 4, f); put32(f, bytes);
	for (i = 0; i < frames * ch; i++)
		put16(f, (uint16_t)s[i]);
	return fclose(f) == 0;
}

static int
is_music(unsigned id)
{
	return id <= 7 || id == 27;
}

/* The game repeats only the title tune (id 5, started with the repeat flag).
   It is rendered as one period of the driver's own loop, see render(). */
static int
is_loop(unsigned id)
{
	return id == 5;
}

/* Runs the driver for sound id with param from reset, writing up to max
   frames to buf (stereo, or mono l+r). With stop set, ends 0.25 s (the
   filter tail) after the driver has stopped and sets *stopped to the frame
   of the tick that found it stopped. Returns the frames written, 0 on error. */
static uint32_t
run(const uint8_t *bin, unsigned id, unsigned param, int stereo, int stop,
	uint32_t max, int16_t *buf, uint32_t *stopped)
{
	const uint32_t per_tick = RATE / FRAME_RATE;
	uint32_t n, end = max;

	*stopped = 0;
	if (!machine_init(bin) || !play(id, param)) {
		fprintf(stderr, "id %u: cannot start the driver\n", id);
		return 0;
	}
	for (n = 0; n < end; n++) {
		int16_t l, r;
		int k;
		if (n % per_tick == per_tick - 1) {
			if (!atari_machine_jsr(machine, TICK, 0)) {
				fprintf(stderr, "id %u: the driver's tick did not return\n", id);
				return 0;
			}
			if (stop && !*stopped && (is_music(id) ? !peek8(MUSIC_ON) : channels_silent())) {
				*stopped = n;
				end = n + RATE / 4 < max ? n + RATE / 4 : max;
			}
		}
		for (k = 0; k < 4 && paula_irq(&paula); k++)
			if (!atari_machine_jsr(machine, TRAMP_IRQ, 0)) {
				fprintf(stderr, "id %u: the driver's interrupt did not return\n", id);
				return 0;
			}
		paula_render(&paula, chip_read, NULL, &l, &r);
		if (stereo) {
			buf[2 * n] = l;
			buf[2 * n + 1] = r;
		} else {
			int32_t m = (int32_t)l + r;   /* one channel, on one side */
			buf[n] = (int16_t)(m > 32767 ? 32767 : m < -32768 ? -32768 : m);
		}
	}
	return end;
}

static int
render(const uint8_t *bin, unsigned id, const char *outdir)
{
	const unsigned music = is_music(id), ch = music ? 2 : 1;
	const uint32_t max = (music ? 120u : 8u) * RATE;
	uint32_t frames, stopped, first = 0, last = 0, i;
	int16_t *buf = malloc((size_t)max * 2 * 2 * sizeof *buf);
	int peak = 0;
	char path[4096];

	if (!buf)
		return 0;
	frames = run(bin, id, music ? 0 : 1, music, 1, max, buf, &stopped);
	if (frames && is_loop(id)) {
		/* With the repeat flag the driver restarts the tune on the tick
		   before the one that finds it stopped without the flag (measured:
		   the output then repeats with this period). Store the second
		   period: it starts with the tails of the notes that ring across
		   the restart, so the core's whole-WAV loop is seamless. */
		const uint32_t period = stopped - RATE / FRAME_RATE;
		uint32_t unused;
		if (!stopped || run(bin, id, 1, 1, 0, 2 * period, buf, &unused) != 2 * period)
			frames = 0;
		else {
			first = period;
			last = 2 * period;
		}
	} else if (frames) {
		for (i = 0; i < frames * ch; i++)
			if (abs(buf[i]) > 64)
				last = i / ch + 1;
	}
	if (!frames || (!is_loop(id) && !stopped)) {
		fprintf(stderr, "id %u: %s\n", id, frames ? "the driver did not stop" : "render failed");
		free(buf);
		return 0;
	}
	for (i = first * ch; i < last * ch; i++)
		if (abs(buf[i]) > peak)
			peak = abs(buf[i]);
	snprintf(path, sizeof path, "%s/id_%02u.wav", outdir, id);
	if (!write_wav(path, buf + first * ch, last - first, ch)) {
		fprintf(stderr, "cannot write %s\n", path);
		free(buf);
		return 0;
	}
	printf("id %2u %-6s %7.3f s peak %5d%s\n", id, music ? "music" : "effect",
		(double)(last - first) / RATE, peak, is_loop(id) ? " (one loop period)" : "");
	free(buf);
	return 1;
}

int
main(int argc, char **argv)
{
	uint8_t *bin;
	FILE *f;
	unsigned id;
	int ok = 1;

	if (argc != 3) {
		fprintf(stderr, "usage: %s SOUND_BIN OUTDIR\n", argv[0]);
		return 2;
	}
	bin = malloc(BIN_SIZE + 1);
	f = fopen(argv[1], "rb");
	if (!bin || !f || fread(bin, 1, BIN_SIZE + 1, f) != BIN_SIZE) {
		fprintf(stderr, "%s: expected %u bytes\n", argv[1], (unsigned)BIN_SIZE);
		return 1;
	}
	fclose(f);
	for (id = 0; id < NIDS; id++)
		ok &= render(bin, id, argv[2]);
	if (unmapped) {
		fprintf(stderr, "%u accesses to unmodelled hardware\n", unmapped);
		ok = 0;
	}
	if (machine)
		atari_machine_destroy(machine);
	free(bin);
	return ok ? 0 : 1;
}
