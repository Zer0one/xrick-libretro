/*
 * xrick-libretro: Amiga and Atari ST IPF images through capsimg (docs/DATA_PACKAGE.md,
 * "Disk images"), ported from xrick2-libretro's rd2_ipf.h.
 *
 * The SPS decoder cannot be shipped with the core, so, as PUAE does, the core
 * loads the user's capsimg library from the frontend system directory at run
 * time (capsimg.dll on Windows, capsimg.so elsewhere). The library gives the
 * MFM stream of each track; the standard Amiga sectors are decoded here into
 * an ADF image, or, on a disk without them, the Atari ST (IBM format) sectors
 * into a raw .st image, which amiga_disk.c or st_disk.c then reads and checks as any
 * image. Atari ST IPFs are not yet tried on a real dump.
 * Non-standard tracks (the copy protection) are left blank: the core does not
 * use them. No engine or libretro dependency, so tools and tests can use it.
 */

#ifndef XRICK_IPF_H
#define XRICK_IPF_H

#include <stddef.h>

/* an ADF: 80 cylinders, 2 heads, 11 sectors of 512 bytes */
#define IPF_ADF_SIZE 901120u

#ifdef _WIN32
#define IPF_CAPSIMG "capsimg.dll"
#else
#define IPF_CAPSIMG "capsimg.so"
#endif

/* buf starts like an IPF image (a "CAPS" record) */
int ipf_is_ipf(const void *buf, size_t len);

/* sectors per track the Atari ST decoder keeps (numbered 1..this) */
#define IPF_ST_MAX_SECTORS 11

/*
 * Decode the IPF in buf, using the capsimg library at capsimg_path, into a
 * malloc'd image of *out_len bytes: an ADF (IPF_ADF_SIZE bytes) for an
 * Amiga disk, a raw .st image (cylinders x sides x sectors of 512 bytes) for
 * an Atari ST one. Returns NULL with a one-line reason in <msg> (if not NULL).
 */
unsigned char *ipf_to_image(const char *capsimg_path, const void *buf, size_t len, size_t *out_len,
                                char *msg, size_t msg_len);

/*
 * The image from a track source, as ipf_to_image() builds it from
 * capsimg's tracks: get() gives the MFM bits of a cylinder and head (index-
 * aligned, kept valid until the call returns) and returns 0 for a missing
 * track. Exposed for tests.
 */
typedef int (*ipf_track_fn)(void *ctx, unsigned cyl, unsigned head, const unsigned char **mfm, unsigned *len);
unsigned char *ipf_image_from_tracks(ipf_track_fn get, void *ctx, size_t *out_len, char *msg, size_t msg_len);

/*
 * The Atari ST (IBM MFM) sectors of one track: len bytes of MFM bits, as
 * capsimg gives them, index-aligned, read once round and a little beyond.
 * Sector n (1..IPF_ST_MAX_SECTORS) goes to out + (n - 1) * 512; *found
 * (if not NULL) gets the highest sector number decoded. Returns how many.
 * Exposed for tests.
 */
unsigned ipf_decode_st_track(const unsigned char *mfm, unsigned len, unsigned cyl, unsigned head,
                                 unsigned char *out, unsigned *found);

#endif /* XRICK_IPF_H */
