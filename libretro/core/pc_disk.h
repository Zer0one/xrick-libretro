/*
 * xrick-libretro: the MS-DOS release's disk as content (ROADMAP, "MS-DOS
 * version", step 5). The disk's programs RICK.CGA, RICK.EGA and RICK.TND
 * are decrypted as the loader RICK.COM decrypts them and unpacked as their
 * EXEPACK stub unpacks them (the same as tools/make_data_pc_zip.py), then
 * checked against data_pc_manifest.h (builds r890807 and r890804); each
 * becomes a plain EXE for pc_host_load(), as data.pc.zip's members but with
 * its code.
 *
 * Read: a raw 360K or 720K image (.img, .ima) or a Teledisk image (.td0,
 * without "advanced" compression), FAT12, the files in the root directory.
 */

#ifndef PC_DISK_H
#define PC_DISK_H

#include <stddef.h>

#define PC_DISK_CARDS 3                 /* CGA, EGA, Tandy (pc_host.h's order) */

typedef struct {
   unsigned char *exe[PC_DISK_CARDS];   /* malloc'ed plain EXEs, or NULL */
   size_t size[PC_DISK_CARDS];
   const char *format;                  /* "360K image", "Teledisk", ... */
   const char *build;                   /* "r890807" or "r890804" */
} pc_disk_t;

/* 1 if buf is an MS-DOS disk of the game with at least the CGA and EGA
 * programs (filled in d; free with pc_disk_free()), else 0 */
int pc_disk_read(const unsigned char *buf, size_t len, pc_disk_t *d);

void pc_disk_free(pc_disk_t *d);

/* the extension is one of an MS-DOS disk image's */
int pc_disk_extension(const char *ext);

#endif /* PC_DISK_H */
