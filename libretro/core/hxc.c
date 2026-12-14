/*
 * xrick-libretro: HFE and HxC MFM images (hxc.h).
 *
 * HFE v1 ("HXCPICFE", HxC Floppy Emulator): a 512-byte header, a track list
 * (a 16-bit block offset and a 16-bit byte length per cylinder, both sides
 * together), and each cylinder's data in 512-byte blocks, the first 256
 * bytes of a block side 0 and the next 256 side 1, bits least significant
 * first; both sides have the same length (half the cylinder's), as MAME
 * reads them. HFE v3 ("HXCHFEV3") is laid out the same, its stream (taken
 * most significant bit first) holding opcodes besides MFM bytes: $f0 NOP,
 * $f1 INDEX, $f2 BITRATE (and its value) add no bits, $f3 SKIPBITS n then a
 * byte of which the last 8 - n bits are taken, $f4 RAND gives 8 bits, read
 * as zeros. No MFM byte has two adjacent 1 bits, so none is taken for one.
 *
 * HxC MFM ("HXCMFM", the format of MAME's floppy software lists): a header
 * and a list of tracks (number, side, byte size, byte offset), each the MFM
 * bit stream, most significant bit first.
 *
 * All values are little-endian. A track is handed to ipf_image_from_tracks()
 * in the bit order the decoders expect; if nothing can be read that way, the
 * other bit order is tried, for a writer that used it.
 */

#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#include "ipf.h"
#include "hxc.h"

#define HFE_SIG     "HXCPICFE"
#define HFE_V3_SIG  "HXCHFEV3"
#define MFM_SIG     "HXCMFM"     /* then a 0 */
#define MAX_CYLS    84u          /* as ipf.c reads */

typedef struct {
   const uint8_t *buf;
   size_t len;
   int hfe;            /* else HxC MFM */
   int v3;             /* HFE v3: opcodes in the stream */
   int reverse;        /* hand the bits over in the other order */
   uint8_t *track;     /* the current track, as the decoders take it */
   size_t track_size;
} hxc_t;

static unsigned le16(const uint8_t *p) { return (unsigned)p[0] | (unsigned)p[1] << 8; }
static uint32_t le32(const uint8_t *p) { return (uint32_t)le16(p) | (uint32_t)le16(p + 2) << 16; }

static uint8_t
reverse8(uint8_t b)
{
   b = (uint8_t)((b & 0xf0u) >> 4 | (b & 0x0fu) << 4);
   b = (uint8_t)((b & 0xccu) >> 2 | (b & 0x33u) << 2);
   return (uint8_t)((b & 0xaau) >> 1 | (b & 0x55u) << 1);
}

static void
say(char *msg, size_t msg_len, const char *text)
{
   if (msg && msg_len) {
      strncpy(msg, text, msg_len - 1);
      msg[msg_len - 1] = '\0';
   }
}

int
hxc_is_hxc(const void *buf, size_t len)
{
   const uint8_t *b = (const uint8_t *)buf;
   return b && ((len >= 512 && (!memcmp(b, HFE_SIG, 8) || !memcmp(b, HFE_V3_SIG, 8)))
                || (len >= 19 && !memcmp(b, MFM_SIG, 7)));
}

static uint8_t *
track_buffer(hxc_t *h, size_t n)
{
   if (n > h->track_size) {
      uint8_t *t = (uint8_t *)realloc(h->track, n);
      if (!t)
         return NULL;
      h->track = t;
      h->track_size = n;
   }
   return h->track;
}

/* HFE v3: the stream's n bytes (most significant bit first) without its
 * opcodes, packed again into t; returns the bytes written */
static size_t
hfe_v3_bits(uint8_t *t, size_t n)
{
   size_t i, bits = 0;
   uint8_t *in = (uint8_t *)malloc(n ? n : 1);
   if (!in)
      return 0;
   memcpy(in, t, n);
   memset(t, 0, n);
#define PUT(bit) do { if (bit) t[bits >> 3] |= (uint8_t)(0x80u >> (bits & 7)); bits++; } while (0)
   for (i = 0; i < n; i++) {
      unsigned b = in[i], k, skip = 0;
      switch (b) {
      case 0xf0: case 0xf1:                  /* NOP, INDEX */
         continue;
      case 0xf2:                             /* BITRATE and its value */
         i++;
         continue;
      case 0xf3:                             /* SKIPBITS n, then the byte */
         if (i + 2 >= n)
            goto done;
         skip = in[++i] & 7u;
         b = in[++i];
         break;
      case 0xf4:                             /* RAND: zeros */
         b = 0;
         break;
      default:
         break;
      }
      for (k = skip; k < 8; k++)
         PUT((b >> (7 - k)) & 1u);
   }
done:
#undef PUT
   free(in);
   return (bits + 7) / 8;
}

/* HFE: side head of cylinder cyl, out of its interleaved blocks */
static int
hfe_track(hxc_t *h, unsigned cyl, unsigned head, const uint8_t **mfm, unsigned *len)
{
   const uint8_t *b = h->buf;
   unsigned cyls = b[9], sides = b[10];
   size_t list = (size_t)le16(b + 18) * 512u, off, size, half, i, n = 0;
   uint8_t *t;
   if (cyl >= cyls || head >= sides || list + 4u * (cyl + 1) > h->len)
      return 0;
   off = (size_t)le16(b + list + 4u * cyl) * 512u;
   size = le16(b + list + 4u * cyl + 2);
   half = size / 2;
   if (!half || off + ((size + 511u) & ~(size_t)511u) > h->len + 256u || !(t = track_buffer(h, half)))
      return 0;
   for (i = 0; n < half; i += 512) {
      size_t k, part = half - n < 256 ? half - n : 256;
      const uint8_t *src = b + off + i + (head ? 256u : 0u);
      if (src + part > b + h->len)
         return 0;
      for (k = 0; k < part; k++)
         t[n + k] = h->reverse ? src[k] : reverse8(src[k]);   /* HFE: LSB first */
      n += part;
   }
   if (h->v3) {
      uint8_t *msb = t;
      size_t k;
      if (h->reverse)                        /* opcodes are MSB first */
         for (k = 0; k < half; k++)
            msb[k] = reverse8(msb[k]);
      half = hfe_v3_bits(t, half);
      if (h->reverse)
         for (k = 0; k < half; k++)
            t[k] = reverse8(t[k]);
      if (!half)
         return 0;
   }
   *mfm = t;
   *len = (unsigned)half;
   return 1;
}

/* HxC MFM: the listed track with this number and side */
static int
mfm_track(hxc_t *h, unsigned cyl, unsigned head, const uint8_t **mfm, unsigned *len)
{
   const uint8_t *b = h->buf;
   unsigned tracks = le16(b + 7), sides = b[9], i;
   size_t list = le32(b + 15);
   if (list > h->len)
      return 0;
   for (i = 0; i < tracks * sides && list + 11u * (i + 1) <= h->len; i++) {
      const uint8_t *d = b + list + 11u * i;
      size_t size = le32(d + 3), off = le32(d + 7), k;
      uint8_t *t;
      if (le16(d) != cyl || d[2] != head)
         continue;
      if (!size || off > h->len || size > h->len - off || !(t = track_buffer(h, size)))
         return 0;
      for (k = 0; k < size; k++)
         t[k] = h->reverse ? reverse8(b[off + k]) : b[off + k];
      *mfm = t;
      *len = (unsigned)size;
      return 1;
   }
   return 0;
}

static int
get_track(void *ctx, unsigned cyl, unsigned head, const uint8_t **mfm, unsigned *len)
{
   hxc_t *h = (hxc_t *)ctx;
   if (cyl >= MAX_CYLS)
      return 0;
   return h->hfe ? hfe_track(h, cyl, head, mfm, len) : mfm_track(h, cyl, head, mfm, len);
}

unsigned char *
hxc_to_image(const void *buf, size_t len, size_t *out_len, char *msg, size_t msg_len)
{
   hxc_t h;
   unsigned char *img = NULL;
   const char *name;
   *out_len = 0;
   if (!hxc_is_hxc(buf, len)) {
      say(msg, msg_len, "Not an HFE or HxC MFM image");
      return NULL;
   }
   memset(&h, 0, sizeof h);
   h.buf = (const uint8_t *)buf;
   h.len = len;
   h.hfe = !memcmp(buf, "HXC", 3) && memcmp(buf, MFM_SIG, 6) != 0;
   h.v3 = !memcmp(buf, HFE_V3_SIG, 8);
   name = h.hfe ? "HFE image: no Amiga or IBM-format sectors could be read"
                : "HxC MFM image: no Amiga or IBM-format sectors could be read";
   for (h.reverse = 0; !img && h.reverse < 2; h.reverse++)
      img = ipf_image_from_tracks(get_track, &h, out_len, NULL, 0);
   free(h.track);
   if (!img)
      say(msg, msg_len, name);
   return img;
}
