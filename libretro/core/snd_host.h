/*
 * A 68000 host for running an original sound driver (Musashi, deps/musashi).
 *
 * The machine is 512 KB of RAM plus whatever the driver's sound chip maps
 * elsewhere in the address space, reached through the io callbacks. The
 * driver is entered as a subroutine or as an interrupt handler; both return
 * to an address that holds no code of the driver, where the 68000's
 * instruction hook ends the call. Between calls the 68000 is idle, so a
 * driver's whole state is its RAM and its chip's.
 *
 * Used by the Amiga version (amiga_snd.c, with Paula). Written so that a
 * second driver (the Atari ST one, with a YM2149) can use the same host:
 * only the memory map behind the io callbacks and the driver's entry points
 * differ.
 */

#ifndef XRICK_SND_HOST_H
#define XRICK_SND_HOST_H

#include <stdbool.h>
#include "system.h"

#define SND_HOST_RAM_SIZE 0x80000u

typedef struct
{
   /* accesses outside RAM (address < 16 MB, even for words) */
   unsigned int (*read16)(U32 address);
   void (*write16)(U32 address, U16 value);
   void (*write8)(U32 address, U8 value);
} snd_host_io_t;

/* clears the RAM and resets the 68000; io is used until the next reset */
void snd_host_reset(const snd_host_io_t *io);
U8 *snd_host_ram(void);

/* calls the subroutine at address with d0 and d1 (supervisor, interrupts
   masked); false if it does not return within a generous cycle budget */
bool snd_host_call(U32 address, U32 d0, U32 d1);
/* runs the interrupt handler whose vector is at vector_address (an
   exception frame: the handler ends with rte); false if it does not return */
bool snd_host_interrupt(U32 vector_address);

U16 snd_host_peek16(U32 address);

#endif /* XRICK_SND_HOST_H */
