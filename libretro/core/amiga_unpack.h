/*
 * xrick-libretro: the packed files of some Amiga dumps of Rick Dangerous.
 *
 * The Kixx re-release and most TOSEC cracks keep the game in one AmigaDOS
 * file, packed: amiga_disk.c reads the disk's files and unpacks them here,
 * then looks for amiga_sound.bin in the result (amiga_variants.h).
 */

#ifndef XRICK_AMIGA_UNPACK_H
#define XRICK_AMIGA_UNPACK_H

#include <stddef.h>

/* the largest file read, and the largest unpacked program */
#define AMIGA_UNPACK_FILE_MAX 0x60000u
#define AMIGA_UNPACK_OUT_MAX  0x60000u

/*
 * Call fn(data, size, ctx) for each file of the AmigaDOS (OFS) disk in adf
 * (AMIGA_DISK_ADF_SIZE bytes), read into buf (AMIGA_UNPACK_FILE_MAX bytes);
 * stop when fn returns non-zero and return that, else 0.
 */
int amiga_ofs_each_file(const unsigned char *adf, unsigned char *buf,
                        int (*fn)(const unsigned char *, size_t, void *),
                        void *ctx);

/*
 * Unpack src (size bytes) into out (AMIGA_UNPACK_OUT_MAX bytes): Rob
 * Northen's RNC method 1, or the crunchers of the TOSEC cracks (Quartex,
 * OCL, TBC, Tetragon, Trilogy, ByteKiller), each found by its code.
 * Returns the unpacked size, 0 if src is neither or is damaged.
 */
size_t amiga_unpack(const unsigned char *src, size_t size, unsigned char *out);

#endif
