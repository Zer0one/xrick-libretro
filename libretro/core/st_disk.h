/*
 * xrick-libretro: the Atari ST sound driver from an original disk image
 * (docs/DATA_PACKAGE.md, "Disk images").
 *
 * The Atari ST version needs one thing from outside the core: st_sound.bin,
 * the sound driver with its samples (data_st_manifest.h); the graphics, maps
 * and palette are compiled in. This reader takes it from an image of the
 * original Firebird disk instead of data.zip, so that disk alone plays the
 * Atari ST version with its own sound.
 *
 * Formats: raw .st, MSA and Pasti .stx, recognised from the content (the
 * readers are ported from xrick2-libretro's rd2_disk.c). The result is
 * checked against the manifest's size and CRC-32, so an image is accepted
 * only when the sectors the driver comes from are intact. No engine or
 * libretro dependency, so tests can use it.
 */

#ifndef XRICK_ST_DISK_H
#define XRICK_ST_DISK_H

#include <stddef.h>

/* bytes of the result: st_sound.bin (XRICK_DATA_ST_SIZE) */
#define ST_DISK_SOUND_SIZE 24991u

/*
 * Rebuild st_sound.bin from the image in buf into out (ST_DISK_SOUND_SIZE
 * bytes). Returns 1 on success, with *format (if not NULL) naming the image
 * format; 0 if buf is no image of the disk this reader knows.
 */
int st_disk_extract(const void *buf, size_t len, unsigned char *out, const char **format);

/*
 * For tests: the decoding alone, from consecutive 512-byte logical sectors,
 * with no CRC check. Returns 1 when the sectors are there and the fixup table
 * ends inside them.
 */
int st_disk_decode(const unsigned char *sectors, size_t nsectors, unsigned char *out);

/* For tests: the sector layout an image reader gives (malloc'd, free it). */
unsigned char *st_disk_sectors(const void *buf, size_t len, size_t *nsectors, const char **format);

#endif /* XRICK_ST_DISK_H */
