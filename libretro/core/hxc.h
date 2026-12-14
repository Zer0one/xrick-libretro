/*
 * xrick-libretro: HxC Floppy Emulator images, HFE (v1 "HXCPICFE", v3 "HXCHFEV3") and the
 * MFM format MAME's software lists use ("HXCMFM"). Both hold each track as
 * its MFM bit stream; the tracks go through ipf_image_from_tracks() (ipf.h),
 * which decodes the Amiga sectors into an ADF, or else the IBM-format
 * (Atari ST, MS-DOS) sectors into a raw image, which amiga_disk.c,
 * st_disk.c or pc_disk.c then reads and checks as any image.
 * No engine or libretro dependency, so tools and tests can use it.
 */

#ifndef XRICK_HXC_H
#define XRICK_HXC_H

#include <stddef.h>

/* buf starts like an HFE or HxC MFM image */
int hxc_is_hxc(const void *buf, size_t len);

/*
 * Decode the HFE or HxC MFM image in buf into a malloc'd image of *out_len
 * bytes (an ADF, or a raw image of cylinders x sides x sectors of 512
 * bytes). Returns NULL with a one-line reason in <msg> (if not NULL).
 */
unsigned char *hxc_to_image(const void *buf, size_t len, size_t *out_len,
                            char *msg, size_t msg_len);

#endif /* XRICK_HXC_H */
