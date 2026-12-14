/*
 * xrick-libretro: the HFE and HxC MFM readers (libretro/core/hxc.c) and the
 * MFM decoders they share with the IPF reader (libretro/core/ipf.c).
 *
 *   hxc_test
 *
 * Synthetic disks are written as MFM tracks (IBM format, as the Atari ST and
 * MS-DOS write them, and AmigaDOS), packed as HFE v1, as HFE v3 (with each
 * opcode in the stream) and as HxC MFM, read back and compared byte for
 * byte with the image they were made from:
 *
 *   1. a 720K and a 360K MS-DOS image (9 sectors per track);
 *   2. an Atari ST image of 10 sectors per track, one track with an 11th
 *      sector (as a protection track might): the layout stays 10;
 *   3. an ADF;
 *   4. damaged files (HFE v1 and v3, HxC MFM): refused, no crash.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>

#include "hxc.h"

#define SECTOR 512u

static int failures;

static void
check(int ok, const char *what)
{
   printf("%s: %s\n", ok ? "ok" : "FAIL", what);
   if (!ok)
      failures++;
}

static uint32_t seed = 1;
static uint8_t rnd8(void) { seed = seed * 1103515245u + 12345u; return (uint8_t)(seed >> 16); }

/* ---- an MFM bit writer ---- */

typedef struct {
   uint8_t *b;
   uint32_t pos, size;   /* in cells */
   int prev;             /* the last data bit */
} mfm_t;

static void
cell(mfm_t *w, int v)
{
   if (w->pos < w->size && v)
      w->b[w->pos >> 3] |= (uint8_t)(0x80u >> (w->pos & 7));
   w->pos++;
}

static void
data_bit(mfm_t *w, int d)
{
   cell(w, !w->prev && !d);
   cell(w, d);
   w->prev = d;
}

static void
data_byte(mfm_t *w, unsigned v)
{
   int k;
   for (k = 7; k >= 0; k--)
      data_bit(w, (v >> k) & 1);
}

static void
sync4489(mfm_t *w)
{
   int k;
   for (k = 15; k >= 0; k--)
      cell(w, (0x4489 >> k) & 1);
   w->prev = 1;
}

/* ---- IBM format ---- */

static unsigned
crc16(unsigned crc, unsigned b)
{
   int k;
   crc ^= b << 8;
   for (k = 0; k < 8; k++)
      crc = (crc & 0x8000u) ? ((crc << 1) ^ 0x1021u) : (crc << 1);
   return crc & 0xffffu;
}

static void
ibm_track(mfm_t *w, unsigned cyl, unsigned head, unsigned spt, const uint8_t *sec)
{
   unsigned s, i, crc;
   for (i = 0; i < 80; i++)
      data_byte(w, 0x4e);
   for (s = 0; s < spt; s++) {
      unsigned id[4] = { cyl, head, s + 1, 2 };
      for (i = 0; i < 12; i++)
         data_byte(w, 0);
      crc = 0xffffu;
      for (i = 0; i < 3; i++) { sync4489(w); crc = crc16(crc, 0xa1); }
      data_byte(w, 0xfe); crc = crc16(crc, 0xfe);
      for (i = 0; i < 4; i++) { data_byte(w, id[i]); crc = crc16(crc, id[i]); }
      data_byte(w, crc >> 8); data_byte(w, crc & 0xff);
      for (i = 0; i < 22; i++)
         data_byte(w, 0x4e);
      for (i = 0; i < 12; i++)
         data_byte(w, 0);
      crc = 0xffffu;
      for (i = 0; i < 3; i++) { sync4489(w); crc = crc16(crc, 0xa1); }
      data_byte(w, 0xfb); crc = crc16(crc, 0xfb);
      for (i = 0; i < SECTOR; i++) { data_byte(w, sec[s * SECTOR + i]); crc = crc16(crc, sec[s * SECTOR + i]); }
      data_byte(w, crc >> 8); data_byte(w, crc & 0xff);
      for (i = 0; i < 54; i++)
         data_byte(w, 0x4e);
   }
   while (w->pos + 16 <= w->size)
      data_byte(w, 0x4e);
}

/* ---- AmigaDOS ---- */

/* the odd bits of each byte, then the even bits */
static void
odd_even(mfm_t *w, const uint8_t *d, unsigned n)
{
   unsigned i;
   int k;
   for (i = 0; i < n; i++)
      for (k = 7; k >= 1; k -= 2)
         data_bit(w, (d[i] >> k) & 1);
   for (i = 0; i < n; i++)
      for (k = 6; k >= 0; k -= 2)
         data_bit(w, (d[i] >> k) & 1);
}

/* the checksum of n bytes as they are written odd/even: XOR of the longs */
static uint32_t
amiga_sum(const uint8_t *d, unsigned n)
{
   uint32_t s = 0, l;
   unsigned i;
   uint8_t raw[1024];
   for (i = 0; i < n; i++) {
      raw[i] = (uint8_t)((d[i] >> 1) & 0x55u);
      raw[n + i] = (uint8_t)(d[i] & 0x55u);
   }
   for (i = 0; i + 3 < 2 * n; i += 4) {
      l = (uint32_t)raw[i] << 24 | (uint32_t)raw[i + 1] << 16 | (uint32_t)raw[i + 2] << 8 | raw[i + 3];
      s ^= l;
   }
   return s;
}

static void
amiga_track(mfm_t *w, unsigned track, const uint8_t *sec)
{
   unsigned s, i;
   for (s = 0; s < 11; s++) {
      uint8_t info[4] = { 0xff, (uint8_t)track, (uint8_t)s, (uint8_t)(11 - s) }, label[16] = { 0 };
      uint8_t hs[4], ds[4];
      uint32_t h = amiga_sum(info, 4) ^ amiga_sum(label, 16), d = amiga_sum(sec + s * SECTOR, SECTOR);
      for (i = 0; i < 4; i++) {
         hs[i] = (uint8_t)(h >> (24 - 8 * i));
         ds[i] = (uint8_t)(d >> (24 - 8 * i));
      }
      data_byte(w, 0);
      data_byte(w, 0);
      sync4489(w);
      sync4489(w);
      odd_even(w, info, 4);
      odd_even(w, label, 16);
      odd_even(w, hs, 4);
      odd_even(w, ds, 4);
      odd_even(w, sec + s * SECTOR, SECTOR);
   }
   while (w->pos + 16 <= w->size)
      data_byte(w, 0);
}

/* ---- the disks, as tracks ---- */

#define TRACK_BYTES 14400u   /* raw MFM bytes per track: 11 IBM sectors fit */

typedef struct {
   unsigned cyls, heads;
   uint8_t *t;           /* cyls * heads tracks of TRACK_BYTES */
} disk_t;

static uint8_t *
track_of(disk_t *d, unsigned cyl, unsigned head)
{
   return d->t + ((size_t)cyl * d->heads + head) * TRACK_BYTES;
}

static void
make_ibm(disk_t *d, const uint8_t *img, unsigned cyls, unsigned heads, unsigned spt, int extra)
{
   unsigned c, h;
   d->cyls = cyls;
   d->heads = heads;
   d->t = (uint8_t *)calloc((size_t)cyls * heads, TRACK_BYTES);
   for (c = 0; c < cyls; c++)
      for (h = 0; h < heads; h++) {
         mfm_t w = { track_of(d, c, h), 0, TRACK_BYTES * 8, 0 };
         const uint8_t *src = img + ((size_t)c * heads + h) * spt * SECTOR;
         if (extra && c == 0 && h == 0) {
            uint8_t more[11 * SECTOR];
            memcpy(more, src, spt * SECTOR);
            memset(more + spt * SECTOR, 0xe5, SECTOR);
            ibm_track(&w, c, h, spt + 1, more);
         } else {
            ibm_track(&w, c, h, spt, src);
         }
      }
}

static void
make_amiga(disk_t *d, const uint8_t *adf)
{
   unsigned c, h;
   d->cyls = 80;
   d->heads = 2;
   d->t = (uint8_t *)calloc(160, TRACK_BYTES);
   for (c = 0; c < 80; c++)
      for (h = 0; h < 2; h++) {
         mfm_t w = { track_of(d, c, h), 0, TRACK_BYTES * 8, 0 };
         amiga_track(&w, c * 2 + h, adf + (size_t)(c * 2 + h) * 11 * SECTOR);
      }
}

static uint8_t
rev8(uint8_t b)
{
   b = (uint8_t)((b & 0xf0u) >> 4 | (b & 0x0fu) << 4);
   b = (uint8_t)((b & 0xccu) >> 2 | (b & 0x33u) << 2);
   return (uint8_t)((b & 0xaau) >> 1 | (b & 0x55u) << 1);
}

static void put16(uint8_t *p, unsigned v) { p[0] = (uint8_t)v; p[1] = (uint8_t)(v >> 8); }
static void put32(uint8_t *p, uint32_t v) { put16(p, v & 0xffffu); put16(p + 2, v >> 16); }

/* HFE v1: header, track list in block 1, each cylinder from block 2 on */
static uint8_t *
pack_hfe(disk_t *d, size_t *len)
{
   size_t blocks = (TRACK_BYTES + 255) / 256, per_cyl = blocks * 512, i;
   uint8_t *f;
   unsigned c, h;
   *len = 1024 + (size_t)d->cyls * per_cyl;
   f = (uint8_t *)calloc(1, *len);
   memset(f, 0xff, 1024);
   memcpy(f, "HXCPICFE", 8);
   f[8] = 0;
   f[9] = (uint8_t)d->cyls;
   f[10] = (uint8_t)d->heads;
   f[11] = 0;                              /* ISO/IBM MFM */
   put16(f + 12, 250);
   put16(f + 14, 0);
   f[16] = 7;
   f[17] = 1;
   put16(f + 18, 1);
   for (c = 0; c < d->cyls; c++) {
      put16(f + 512 + 4 * c, (unsigned)(2 + c * blocks));
      put16(f + 512 + 4 * c + 2, (unsigned)(2 * TRACK_BYTES));
      for (h = 0; h < d->heads; h++) {
         const uint8_t *t = track_of(d, c, h);
         for (i = 0; i < TRACK_BYTES; i++)
            f[1024 + c * per_cyl + (i / 256) * 512 + (h ? 256 : 0) + i % 256] = rev8(t[i]);
      }
   }
   return f;
}

/*
 * HFE v3: as v1, the stream holding opcodes. Each side starts with NOP,
 * INDEX and BITRATE, a gap byte becomes RAND (read as zeros: in the gap, the
 * sectors stay intact), and the track is split by SKIPBITS 3 at byte 40:
 * from there the bits go 5 bits early, so the track ends with SKIPBITS 5 to
 * keep its bit length. NOPs pad the side to the cylinder's length.
 */
static size_t
v3_side(const uint8_t *t, uint8_t *out)
{
   size_t o = 0, i;
   uint32_t bit, bits = TRACK_BYTES * 8u;
   out[o++] = 0xf0;                         /* NOP */
   out[o++] = 0xf1;                         /* INDEX */
   out[o++] = 0xf2;                         /* BITRATE */
   out[o++] = 0x72;
   for (i = 0; i < 40; i++)
      out[o++] = i == 20 ? 0xf4 : t[i];     /* RAND in the first gap */
   out[o++] = 0xf3;                         /* SKIPBITS 3: 5 bits */
   out[o++] = 3;
   out[o++] = t[40] >> 3;
   for (bit = 40 * 8 + 5; bit + 8 <= bits; bit += 8) {
      unsigned v = 0, k;
      for (k = 0; k < 8; k++)
         v = (v << 1) | ((t[(bit + k) >> 3] >> (7 - ((bit + k) & 7))) & 1u);
      out[o++] = (uint8_t)v;
   }
   out[o++] = 0xf3;                         /* SKIPBITS 5: the last 3 bits */
   out[o++] = 5;
   out[o++] = t[TRACK_BYTES - 1] & 7u;
   return o;
}

static uint8_t *
pack_hfe_v3(disk_t *d, size_t *len)
{
   size_t side = TRACK_BYTES + 16, blocks = (side + 255) / 256, per_cyl = blocks * 512, i, n;
   uint8_t *f, *buf = (uint8_t *)malloc(side);
   unsigned c, h;
   *len = 1024 + (size_t)d->cyls * per_cyl;
   f = (uint8_t *)calloc(1, *len);
   memset(f, 0xff, 1024);
   memcpy(f, "HXCHFEV3", 8);
   f[8] = 0;
   f[9] = (uint8_t)d->cyls;
   f[10] = (uint8_t)d->heads;
   f[11] = 0;
   put16(f + 12, 250);
   put16(f + 14, 0);
   f[16] = 7;
   f[17] = 1;
   put16(f + 18, 1);
   for (c = 0; c < d->cyls; c++) {
      put16(f + 512 + 4 * c, (unsigned)(2 + c * blocks));
      put16(f + 512 + 4 * c + 2, (unsigned)(2 * side));
      for (h = 0; h < d->heads; h++) {
         n = v3_side(track_of(d, c, h), buf);
         while (n < side)
            buf[n++] = 0xf0;                /* NOP */
         for (i = 0; i < side; i++)
            f[1024 + c * per_cyl + (i / 256) * 512 + (h ? 256 : 0) + i % 256] = rev8(buf[i]);
      }
   }
   free(buf);
   return f;
}

/* HxC MFM: header, track list, tracks */
static uint8_t *
pack_mfm(disk_t *d, size_t *len)
{
   unsigned n = d->cyls * d->heads, c, h, k = 0;
   size_t list = 0x20, data = list + 11u * n;
   uint8_t *f;
   *len = data + (size_t)n * TRACK_BYTES;
   f = (uint8_t *)calloc(1, *len);
   memcpy(f, "HXCMFM", 7);
   put16(f + 7, d->cyls);
   f[9] = (uint8_t)d->heads;
   put16(f + 10, 300);
   put16(f + 12, 250);
   f[14] = 0;
   put32(f + 15, (uint32_t)list);
   for (c = 0; c < d->cyls; c++)
      for (h = 0; h < d->heads; h++, k++) {
         uint8_t *e = f + list + 11u * k;
         put16(e, c);
         e[2] = (uint8_t)h;
         put32(e + 3, TRACK_BYTES);
         put32(e + 7, (uint32_t)(data + (size_t)k * TRACK_BYTES));
         memcpy(f + data + (size_t)k * TRACK_BYTES, track_of(d, c, h), TRACK_BYTES);
      }
   return f;
}

static void
round_trip(disk_t *d, const uint8_t *img, size_t img_len, const char *name)
{
   char what[160], msg[160];
   int k;
   static const char *const fmt[] = { "HFE", "HFE v3", "HxC MFM" };
   for (k = 0; k < 3; k++) {
      size_t len, out_len = 0;
      uint8_t *f = k == 2 ? pack_mfm(d, &len) : k ? pack_hfe_v3(d, &len) : pack_hfe(d, &len);
      unsigned char *out = hxc_to_image(f, len, &out_len, msg, sizeof msg);
      snprintf(what, sizeof what, "%s as %s: %zu bytes, the same image", name, fmt[k], out_len);
      check(hxc_is_hxc(f, len) && out && out_len == img_len && !memcmp(out, img, img_len), what);
      free(out);
      free(f);
   }
}

static uint8_t *
random_image(size_t n)
{
   uint8_t *b = (uint8_t *)malloc(n);
   size_t i;
   for (i = 0; i < n; i++)
      b[i] = rnd8();
   return b;
}

int
main(void)
{
   disk_t d;
   uint8_t *img;
   char msg[160];
   size_t len, out_len;

   img = random_image(737280);
   make_ibm(&d, img, 80, 2, 9, 0);
   round_trip(&d, img, 737280, "720K MS-DOS image");
   free(d.t);
   free(img);

   img = random_image(368640);
   make_ibm(&d, img, 40, 2, 9, 0);
   round_trip(&d, img, 368640, "360K MS-DOS image");
   free(d.t);
   free(img);

   img = random_image(819200);
   make_ibm(&d, img, 80, 2, 10, 1);
   round_trip(&d, img, 819200, "Atari ST image, 10 sectors, an 11th on one track");
   free(d.t);
   free(img);

   img = random_image(901120);
   make_amiga(&d, img);
   round_trip(&d, img, 901120, "ADF");
   {
      /* damaged: truncated, no tracks, v3 */
      uint8_t *f = pack_hfe(&d, &len), *out;
      out = hxc_to_image(f, 4096, &out_len, msg, sizeof msg);
      check(!out, "HFE cut after its first cylinder: refused");
      free(out);
      memset(f + 512, 0xff, 512);
      memcpy(f, "HXCPICFE", 8);
      out = hxc_to_image(f, len, &out_len, msg, sizeof msg);
      check(!out, "HFE whose track list points outside the file: refused");
      free(out);
      free(f);
      f = pack_mfm(&d, &len);
      put32(f + 15, 0x7fffffffu);
      out = hxc_to_image(f, len, &out_len, msg, sizeof msg);
      check(!out, "HxC MFM whose track list points outside the file: refused");
      free(out);
      free(f);
      f = pack_hfe_v3(&d, &len);
      out = hxc_to_image(f, 4096, &out_len, msg, sizeof msg);
      check(!out, "HFE v3 cut after its first cylinder: refused");
      free(out);
      memset(f + 1024, 0xcf, len - 1024);   /* all SKIPBITS (bit-reversed $f3) */
      out = hxc_to_image(f, len, &out_len, msg, sizeof msg);
      check(!out, "HFE v3 of nothing but opcodes: refused");
      free(out);
      free(f);
   }
   free(d.t);
   free(img);

   printf("%s: %d failure(s)\n", failures ? "FAIL" : "ok", failures);
   return failures ? 1 : 0;
}
