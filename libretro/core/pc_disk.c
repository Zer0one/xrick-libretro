/*
 * xrick-libretro: the MS-DOS release's disk as content (ROADMAP, "MS-DOS
 * version", step 5). See pc_disk.h; the same steps as
 * tools/make_data_pc_zip.py (decrypt(), exepack_unpack(), the disk readers).
 */

#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#include "zlib.h"
#include "data_pc_manifest.h"
#include "pc_disk.h"

#define SECTOR 512

static unsigned
le16(const unsigned char *p)
{
   return p[0] | (unsigned)p[1] << 8;
}

static void
put16(unsigned char *p, unsigned v)
{
   p[0] = (unsigned char)v;
   p[1] = (unsigned char)(v >> 8);
}

/* ---- disks ---- */

/* a Teledisk image as a raw image, laid out by its boot sector's geometry;
   malloc'ed, *out_len its size */
static unsigned char *
td0_image(const unsigned char *b, size_t len, size_t *out_len)
{
   /* first pass: the boot sector's geometry; second: the sectors */
   unsigned spt = 0, heads = 0, total = 0;
   unsigned char *img = NULL;
   int pass;
   if (len < 12 || b[0] != 'T' || b[1] != 'D')
      return NULL;
   for (pass = 0; pass < 2; pass++) {
      size_t p = 12;
      if (b[7] & 0x80) {                /* comment block */
         if (len < 16)
            return NULL;
         p = 22 + le16(b + 14);
      }
      for (;;) {
         unsigned count, cyl, head, k;
         if (p + 4 > len)
            goto fail;
         count = b[p];
         cyl = b[p + 1];
         head = b[p + 2] & 1;
         p += 4;
         if (count == 0xff)
            break;
         for (k = 0; k < count; k++) {
            unsigned r, size, flags, length, enc, n;
            unsigned char data[SECTOR];
            size_t got = 0;
            const unsigned char *blk;
            if (p + 6 > len)
               goto fail;
            r = b[p + 2];
            size = b[p + 3];
            flags = b[p + 4];
            p += 6;
            if (flags & 0x30)           /* no data field */
               continue;
            if (p + 3 > len)
               goto fail;
            length = le16(b + p);
            enc = b[p + 2];
            if (length < 1 || p + 2 + length > len)
               goto fail;
            blk = b + p + 3;
            p += 2 + length;
            length -= 1;                /* the data after the encoding byte */
            n = 128u << (size & 7);
            if (n != SECTOR)
               continue;
            if (enc == 0) {
               if (length < SECTOR)
                  continue;
               memcpy(data, blk, SECTOR);
               got = SECTOR;
            } else if (enc == 1) {
               unsigned rep;
               if (length < 4)
                  continue;
               for (rep = le16(blk); rep-- && got + 2 <= SECTOR; got += 2)
                  memcpy(data + got, blk + 2, 2);
            } else if (enc == 2) {
               unsigned q = 0;
               while (got < SECTOR && q + 2 <= length) {
                  if (blk[q] == 0) {
                     unsigned c = blk[q + 1], i;
                     for (i = 0; i < c && q + 2 + i < length && got < SECTOR; i++)
                        data[got++] = blk[q + 2 + i];
                     q += 2 + c;
                  } else {
                     unsigned run = 1u << blk[q], rep = blk[q + 1], i;
                     while (rep--)
                        for (i = 0; i < run && q + 2 + i < length && got < SECTOR; i++)
                           data[got++] = blk[q + 2 + i];
                     q += 2 + run;
                  }
               }
            } else
               goto fail;
            if (got < SECTOR)
               continue;
            if (pass == 0) {
               if (cyl == 0 && head == 0 && r == 1) {
                  total = le16(data + 19);
                  spt = le16(data + 24);
                  heads = le16(data + 26);
               }
            } else if (r >= 1 && r <= spt) {
               size_t lba = ((size_t)cyl * heads + head) * spt + r - 1;
               if (lba < total)
                  memcpy(img + lba * SECTOR, data, SECTOR);
            }
         }
      }
      if (pass == 0) {
         if (spt < 1 || spt > 36 || heads < 1 || heads > 2 || total == 0 || total > 5760)
            return NULL;
         if (!(img = (unsigned char *)calloc(total, SECTOR)))
            return NULL;
      }
   }
   *out_len = (size_t)total * SECTOR;
   return img;
fail:
   free(img);
   return NULL;
}

/* a file in the root directory of a FAT12 image: malloc'ed, or NULL */
static unsigned char *
fat12_file(const unsigned char *img, size_t len, const char *name83, size_t *out_len)
{
   unsigned bps, spc, reserved, nfats, nroot, spf, i;
   size_t root, data0, cluster;
   if (len < 3 * SECTOR)
      return NULL;
   bps = le16(img + 11);
   spc = img[13];
   reserved = le16(img + 14);
   nfats = img[16];
   nroot = le16(img + 17);
   spf = le16(img + 22);
   if (bps != SECTOR || (spc != 1 && spc != 2) || (nfats != 1 && nfats != 2)
         || nroot < 16 || nroot > 224 || spf < 1 || spf > 9)
      return NULL;
   root = (size_t)(reserved + nfats * spf) * SECTOR;
   data0 = root + (size_t)nroot * 32;
   cluster = (size_t)spc * SECTOR;
   if (data0 > len)
      return NULL;
   for (i = 0; i < nroot; i++) {
      const unsigned char *e = img + root + 32 * i;
      unsigned c;
      size_t size, got = 0, steps = 0;
      unsigned char *out;
      if (e[0] == 0)
         break;
      if (e[0] == 0xe5 || (e[11] & 0x18) || memcmp(e, name83, 11))
         continue;
      c = le16(e + 26);
      size = le16(e + 28) | (size_t)le16(e + 30) << 16;
      if (!size || size > len || !(out = (unsigned char *)malloc(size)))
         return NULL;
      while (c >= 2 && c < 0xff0 && got < size && steps++ < 4096) {
         size_t o = data0 + (size_t)(c - 2) * cluster, f = (size_t)reserved * SECTOR + c * 3 / 2, n;
         unsigned v;
         if (o + cluster > len || f + 2 > len)
            break;
         n = size - got < cluster ? size - got : cluster;
         memcpy(out + got, img + o, n);
         got += n;
         v = le16(img + f);
         c = (c & 1) ? v >> 4 : v & 0xfff;
      }
      if (got < size) {
         free(out);
         return NULL;
      }
      *out_len = size;
      return out;
   }
   return NULL;
}

/* ---- programs ---- */

/* RICK.COM's decryption: each byte XORed with the high byte of a key that
   starts at the sum of the name's characters and becomes 5 * key + 1 */
static void
decrypt(unsigned char *d, size_t len, const char *name)
{
   unsigned key = 0;
   size_t i;
   for (i = 0; name[i]; i++)
      key += (unsigned char)name[i];
   key &= 0xffff;
   for (i = 0; i < len; i++) {
      d[i] ^= (unsigned char)(key >> 8);
      key = (key * 5 + 1) & 0xffff;
   }
}

/* an EXEPACK-packed EXE unpacked, as a plain EXE (header, relocations,
   load image; the same layout as make_data_pc_zip.Program.exe()), checked
   against the manifest's size and CRC-32 values; malloc'ed, or NULL */
static unsigned char *
exepack_unpack(const unsigned char *exe, size_t len, unsigned want_size,
      unsigned crc_807, unsigned crc_804, size_t *out_len, const char **build)
{
   static const char sig[] = "Packed file is corrupt";
   const unsigned char *img, *eh, *p;
   size_t hdr, cs, s, d, img_len, eh_len, nrel = 0, hsize, total;
   unsigned dlen, seg, ip0, cs0, sp0, ss0, crc;
   unsigned char *dest, *out;
   if (len < 32 || exe[0] != 'M' || exe[1] != 'Z')
      return NULL;
   hdr = (size_t)le16(exe + 8) * 16;
   cs = (size_t)le16(exe + 22) * 16;
   if (hdr >= len || cs + 18 > len - hdr)
      return NULL;
   img = exe + hdr;
   img_len = len - hdr;
   eh = img + cs;
   eh_len = img_len - cs;
   ip0 = le16(eh);
   cs0 = le16(eh + 2);
   sp0 = le16(eh + 8);
   ss0 = le16(eh + 10);
   dlen = le16(eh + 12);
   if (le16(eh + 16) != 0x4252 || (size_t)dlen * 16 != want_size || cs < 3)
      return NULL;                      /* not "RB", or not the size wanted */
   if (!(dest = (unsigned char *)malloc(want_size)))
      return NULL;
   s = cs;                              /* one past the packed data's last byte */
   while (s > 0 && img[s - 1] == 0xff)  /* padding */
      s--;
   d = want_size;                       /* one past the next byte to write */
   for (;;) {
      unsigned cmd, n;
      if (s < 3)
         goto fail;
      cmd = img[s - 1];
      n = img[s - 2] << 8 | img[s - 3];
      s -= 3;
      if ((cmd & 0xfe) == 0xb0) {       /* fill */
         unsigned char v;
         if (s < 1 || n > d)
            goto fail;
         v = img[--s];
         memset(dest + d - n, v, n);
         d -= n;
      } else if ((cmd & 0xfe) == 0xb2) { /* copy */
         size_t k;
         if (n > s || n > d)
            goto fail;
         for (k = 0; k < n; k++)
            dest[--d] = img[--s];
      } else
         goto fail;
      if (cmd & 1)
         break;
   }
   if (s > d)
      goto fail;
   memcpy(dest, img, s);                /* the bytes not packed */
   crc = (unsigned)crc32(0L, dest, want_size);
   if (crc == crc_807)
      *build = "r890807";
   else if (crc == crc_804)
      *build = "r890804";
   else
      goto fail;
   /* the relocations: 16 lists, one per 64K, after the message */
   for (p = eh; p + sizeof sig - 1 <= eh + eh_len; p++)
      if (!memcmp(p, sig, sizeof sig - 1))
         break;
   if (p + sizeof sig - 1 > eh + eh_len)
      goto fail;
   p += sizeof sig - 1;
   {
      const unsigned char *q = p;
      for (seg = 0; seg < 16; seg++) {
         unsigned c;
         if (q + 2 > eh + eh_len)
            goto fail;
         c = le16(q);
         q += 2 + 2 * (size_t)c;
         nrel += c;
      }
      if (q > eh + eh_len)
         goto fail;
   }
   hsize = (28 + 4 * nrel + 15) / 16 * 16;
   total = hsize + want_size;
   if (!(out = (unsigned char *)calloc(1, total)))
      goto fail;
   out[0] = 'M';
   out[1] = 'Z';
   put16(out + 2, (unsigned)(total % 512));
   put16(out + 4, (unsigned)((total + 511) / 512));
   put16(out + 6, (unsigned)nrel);
   put16(out + 8, (unsigned)(hsize / 16));
   put16(out + 12, 0xffff);
   put16(out + 14, ss0);
   put16(out + 16, sp0);
   put16(out + 20, ip0);
   put16(out + 22, cs0);
   put16(out + 24, 28);
   {
      size_t k = 0;
      for (seg = 0; seg < 16; seg++) {
         unsigned c = le16(p), j;
         p += 2;
         for (j = 0; j < c; j++, p += 2, k++) {
            uint32_t r = seg * 0x10000u + le16(p);
            put16(out + 28 + 4 * k, r & 15);
            put16(out + 30 + 4 * k, r >> 4);
         }
      }
   }
   memcpy(out + hsize, dest, want_size);
   free(dest);
   *out_len = total;
   return out;
fail:
   free(dest);
   return NULL;
}

/* ---- the disk ---- */

int
pc_disk_extension(const char *ext)
{
   static const char *const exts[] = { "img", "ima", "td0" };
   unsigned i, k;
   if (!ext)
      return 0;
   for (i = 0; i < 3; i++) {
      for (k = 0; exts[i][k] && ext[k] && (ext[k] | 0x20) == exts[i][k]; k++)
         ;
      if (!exts[i][k] && !ext[k])
         return 1;
   }
   return 0;
}

void
pc_disk_free(pc_disk_t *d)
{
   unsigned i;
   for (i = 0; i < PC_DISK_CARDS; i++) {
      free(d->exe[i]);
      d->exe[i] = NULL;
      d->size[i] = 0;
   }
}

int
pc_disk_read(const unsigned char *buf, size_t len, pc_disk_t *d)
{
   static const struct {
      const char *file, *name;
      unsigned size, crc_807, crc_804;
   } prog[PC_DISK_CARDS] = {
      { "RICK    CGA", "RICK.CGA", XRICK_PC_CGA_IMAGE_SIZE, XRICK_PC_CGA_IMAGE_CRC_R890807, XRICK_PC_CGA_IMAGE_CRC_R890804 },
      { "RICK    EGA", "RICK.EGA", XRICK_PC_EGA_IMAGE_SIZE, XRICK_PC_EGA_IMAGE_CRC_R890807, XRICK_PC_EGA_IMAGE_CRC_R890804 },
      { "RICK    TND", "RICK.TND", XRICK_PC_TND_IMAGE_SIZE, XRICK_PC_TND_IMAGE_CRC_R890807, XRICK_PC_TND_IMAGE_CRC_R890804 },
   };
   unsigned char *raw = NULL;
   const unsigned char *img = buf;
   size_t img_len = len;
   unsigned i;
   memset(d, 0, sizeof *d);
   if (len >= 2 && buf[0] == 'T' && buf[1] == 'D') {
      if (!(raw = td0_image(buf, len, &img_len)))
         return 0;
      img = raw;
      d->format = "Teledisk";
   } else if (len == 368640)
      d->format = "360K image";
   else if (len == 737280)
      d->format = "720K image";
   else
      return 0;
   for (i = 0; i < PC_DISK_CARDS; i++) {
      size_t n = 0;
      unsigned char *f = fat12_file(img, img_len, prog[i].file, &n);
      const char *build = NULL;
      if (!f)
         continue;
      decrypt(f, n, prog[i].name);
      d->exe[i] = exepack_unpack(f, n, prog[i].size, prog[i].crc_807, prog[i].crc_804, &d->size[i], &build);
      free(f);
      if (d->exe[i] && !d->build)
         d->build = build;
   }
   free(raw);
   if (!d->exe[0] || !d->exe[1]) {
      pc_disk_free(d);
      return 0;
   }
   return 1;
}
