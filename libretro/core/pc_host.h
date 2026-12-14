/*
 * xrick-libretro: the PC around the MS-DOS release's own programs (ROADMAP,
 * "MS-DOS version", step 2; plan approved by Andrea on 2026-12-14).
 *
 * libretro/pc/pc_program_<card>.c are the programs (RICK.CGA, RICK.EGA,
 * RICK.TND of the MS-DOS release, unpacked) translated into C; this file is
 * the machine they run on, from xrick2-libretro's rd2_pc_host.c: the program
 * loaded as the release's loader RICK.COM loads it, the DOS calls it makes
 * (memory, vectors, exit), the BIOS calls (video mode, palette, keyboard
 * flags), the timer (PIT), the keyboard (IRQ 1, port $60), the CGA status
 * and palette ports, CGA mode 4 or the EGA's mode $0d shown in the frame
 * buffer, and the PC speaker (PIT channel 2). Time is counted in
 * instructions: PC_HOST_IPS a second, one frame of pc_host_fps() a call to
 * pc_host_frame().
 */

#ifndef PC_HOST_H
#define PC_HOST_H

#include <stddef.h>
#include <stdint.h>

/* instructions a second: 16667 a frame at 60 Hz */
#define PC_HOST_IPS 1000020

/* the sound's sample rate */
#define PC_HOST_RATE 44100

/* the graphics card, and so the program run (pc_host_load()) */
#define PC_HOST_CGA 0
#define PC_HOST_EGA 1
#define PC_HOST_TANDY 2

/* set the log line callback (no newline at the end of a line) */
void pc_host_set_log(void (*log)(const char *line));

/* Take a card's program: the plain EXE of data.pc.zip's member (the
 * translated code zeroed) or one unpacked from a disk. The program's bytes
 * are copied. Returns 1, or 0 with a one-line reason in msg. */
int pc_host_load(int card, const unsigned char *exe, size_t size, char *msg, size_t msg_len);

/* the card of the program taken, PC_HOST_CGA, PC_HOST_EGA or PC_HOST_TANDY */
int pc_host_card(void);

/* the CGA Palette option, applied at once: -1 the program's own choice, or
 * 0, 1, 0 low, 1 low, mode 5, mode 5 low (0-5) */
void pc_host_set_cga_palette(int opt);

/* the card's vertical rate, the frames a second pc_host_frame() runs */
int pc_host_fps(void);

/* the program from its start, as RICK.COM starts it (also after it exits,
 * or on a reset) */
void pc_host_boot(void);

/* the keys held now, by PC scan code (set 1, 0x01-0x7f): changes become key
 * presses and releases on the keyboard interrupt, one at a time */
void pc_host_keys(const uint8_t down[128]);

/* whether the program is on a screen that waits for Fire (the title, the
 * hall of fame, game over, the map) rather than in a level: the input's
 * question (core-mapper.c), answered from the program's hooks */
int pc_host_menu(void);

/* the cheats (Trainer: lives, bullets and dynamite stay, set to 6 now;
 * Invulnerability: nothing kills Rick), in a level, as the Atari ST
 * version's */
void pc_host_cheats(int trainer, int invulnerable);

/* one frame: run the program for PC_HOST_IPS / pc_host_fps() instructions,
 * then draw the screen into frame (320x200 RGB565) */
void pc_host_frame(uint16_t *frame);

/* the last frame's sound: *n mono samples at PC_HOST_RATE */
const int16_t *pc_host_audio(unsigned *n);

/* save states, between two frames: the size (the same for a given card),
 * and save or load; 0 if refused (on loading, the machine is then as it
 * was) */
size_t pc_host_state_size(void);
int pc_host_state_save(void *dst, size_t size);
int pc_host_state_load(const void *src, size_t size);

/* forget the program taken */
void pc_host_unload(void);

#endif /* PC_HOST_H */
