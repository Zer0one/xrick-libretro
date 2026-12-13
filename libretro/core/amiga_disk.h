/*
 * xrick-libretro: the Amiga sound driver from an original disk image
 * (docs/DATA_PACKAGE.md, "Disk images").
 *
 * The Amiga version needs one thing from outside the core: amiga_sound.bin,
 * the Amiga release's sound driver with its samples (data_amiga_manifest.h).
 * This reader takes it from an ADF of the original disk instead of
 * data.amiga.zip, so that disk alone plays the Amiga version; the MicroStyle
 * re-releases too, once the bytes one of them changes are restored. The result is
 * checked against the manifest's size and CRC-32. No engine or libretro
 * dependency, so tests can use it.
 */

#ifndef XRICK_AMIGA_DISK_H
#define XRICK_AMIGA_DISK_H

#include <stddef.h>

/* bytes of the result: amiga_sound.bin (XRICK_DATA_AMIGA_SIZE) */
#define AMIGA_DISK_SOUND_SIZE 114512u

/* bytes of an ADF: 80 cylinders, 2 heads, 11 sectors of 512 bytes */
#define AMIGA_DISK_ADF_SIZE 901120u

/* what amiga_disk_extract() found */
#define AMIGA_DISK_NONE     0
#define AMIGA_DISK_ORIGINAL 1   /* the original release */
#define AMIGA_DISK_VARIANT  2   /* another release or a crack (amiga_variants.h) */

/*
 * Rebuild amiga_sound.bin from the ADF in buf into out
 * (AMIGA_DISK_SOUND_SIZE bytes). Returns AMIGA_DISK_NONE if buf is no ADF of
 * a disk this reader knows.
 */
int amiga_disk_extract(const void *buf, size_t len, unsigned char *out);

/* For tests: layout k alone (amiga_variants.h) on src (the ADF or an
   unpacked file, srclen bytes), with no CRC check. */
void amiga_disk_from_variant(const unsigned char *src, size_t srclen, unsigned k,
                             unsigned char *out);

/* For tests: the decoding alone, with no CRC check (len: AMIGA_DISK_ADF_SIZE). */
void amiga_disk_decode(const unsigned char *adf, unsigned char *out);

#endif /* XRICK_AMIGA_DISK_H */
