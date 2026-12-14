/*
 * xrick-libretro: Amiga and Atari ST IPF images through capsimg (ipf.h),
 * ported from xrick2-libretro's rd2_ipf.c.
 *
 * capsimg's API (CAPSInit, CAPSLockImageMemory, CAPSLockTrack, ...) is the one
 * PUAE calls (sources/src/caps/caps.c); only the declarations used here are
 * repeated, with capsimg's 1-byte structure packing. Each track is locked
 * index-aligned and decoded as AmigaDOS sectors: sync $4489 $4489, then the
 * odd/even-coded header, label, checksums and 512 data bytes. A sector is
 * taken only if its header names this track and both checksums match.
 *
 * Atari ST tracks use the IBM (WD1772) format instead: sync $4489 three times
 * (A1 with a missing clock bit), an ID field (FE, track, side, sector, size,
 * CRC-16) and, after a gap, a data field (FB or F8, the data, CRC-16); data
 * bits are every second MFM bit. CRC-16-CCITT (poly $1021, start $FFFF) covers
 * the three A1 bytes, the mark and the field. A sector is taken only if its ID
 * names this cylinder and head and both CRCs match. Not yet tried on a real
 * Atari ST IPF; in xrick2-libretro it was checked on MFM tracks encoded from
 * an original disk's sectors.
 */

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef _WIN32
#include <windows.h>
#else
#include <dlfcn.h>
#endif

#include "ipf.h"

typedef int32_t caps_long;
typedef uint32_t caps_ulong;

#pragma pack(push, 1)
typedef struct {            /* CapsTrackInfoT1 */
  caps_ulong type;          /* 1 */
  caps_ulong cylinder, head, sectorcnt, sectorsize;
  uint8_t *trackbuf;
  caps_ulong tracklen;      /* bytes */
  caps_ulong timelen;
  caps_ulong *timebuf;
  caps_long overlap;
} caps_track_t1;
#pragma pack(pop)

#define DI_LOCK_INDEX (1u << 0)
#define DI_LOCK_TYPE  (1u << 9)
#define IMGE_OK 0

#define CYLINDERS 80
#define HEADS 2
#define SECTORS 11
#define SECTOR_SIZE 512

/* Atari ST: cylinders read (a few disks use 81-84), sectors per track kept */
#define ST_CYLINDERS 84
#define ST_SECTORS IPF_ST_MAX_SECTORS

typedef struct {
  void *handle;
  caps_long (*init)(void);
  caps_long (*exit_)(void);
  caps_long (*add_image)(void);
  caps_long (*rem_image)(caps_long id);
  caps_long (*lock_image_memory)(caps_long id, uint8_t *buf, caps_ulong len, caps_ulong flag);
  caps_long (*unlock_image)(caps_long id);
  caps_long (*load_image)(caps_long id, caps_ulong flag);
  caps_long (*lock_track)(void *ti, caps_long id, caps_ulong cyl, caps_ulong head, caps_ulong flag);
  caps_long (*unlock_all_tracks)(caps_long id);
} capslib_t;

static void
say(char *msg, size_t msg_len, const char *text)
{
  if (msg && msg_len)
    snprintf(msg, msg_len, "%s", text);
}

static void *
lib_open(const char *path)
{
#ifdef _WIN32
  wchar_t wpath[MAX_PATH];
  if (!MultiByteToWideChar(CP_UTF8, 0, path, -1, wpath, MAX_PATH))
    return NULL;
  return (void *)LoadLibraryW(wpath);
#else
  return dlopen(path, RTLD_NOW | RTLD_LOCAL);
#endif
}

static void *
lib_sym(void *h, const char *name)
{
#ifdef _WIN32
  return (void *)GetProcAddress((HMODULE)h, name);
#else
  return dlsym(h, name);
#endif
}

static void
lib_close(void *h)
{
#ifdef _WIN32
  FreeLibrary((HMODULE)h);
#else
  dlclose(h);
#endif
}

/* a symbol into a function pointer (memcpy: no object-to-function cast) */
#define SYM(field, name) do { \
    void *p_ = lib_sym(lib->handle, name); \
    if (!p_) return 0; \
    memcpy(&lib->field, &p_, sizeof p_); \
  } while (0)

static int
capslib_open(capslib_t *lib, const char *path)
{
  memset(lib, 0, sizeof *lib);
  if (!(lib->handle = lib_open(path)))
    return 0;
  SYM(init, "CAPSInit");
  SYM(exit_, "CAPSExit");
  SYM(add_image, "CAPSAddImage");
  SYM(rem_image, "CAPSRemImage");
  SYM(lock_image_memory, "CAPSLockImageMemory");
  SYM(unlock_image, "CAPSUnlockImage");
  SYM(load_image, "CAPSLoadImage");
  SYM(lock_track, "CAPSLockTrack");
  SYM(unlock_all_tracks, "CAPSUnlockAllTracks");
  return 1;
}

int
ipf_is_ipf(const void *buf, size_t len)
{
  return buf && len >= 12 && memcmp(buf, "CAPS", 4) == 0;
}

/* one bit of the track, wrapping at its end */
static unsigned
bit_at(const uint8_t *t, uint32_t bits, uint32_t p)
{
  p %= bits;
  return (t[p >> 3] >> (7 - (p & 7))) & 1u;
}

/* n MFM bytes from bit position p */
static void
mfm_bytes(const uint8_t *t, uint32_t bits, uint32_t p, uint8_t *out, unsigned n)
{
  unsigned i, b;
  for (i = 0; i < n; i++) {
    unsigned v = 0;
    for (b = 0; b < 8; b++)
      v = (v << 1) | bit_at(t, bits, p++);
    out[i] = (uint8_t)v;
  }
}

/* AmigaDOS odd/even decoding of n bytes: odd bits first, then even bits */
static void
odd_even(const uint8_t *raw, unsigned n, uint8_t *out)
{
  unsigned i;
  for (i = 0; i < n; i++)
    out[i] = (uint8_t)(((raw[i] & 0x55u) << 1) | (raw[n + i] & 0x55u));
}

/* AmigaDOS checksum: XOR of the raw MFM longwords, data bits only */
static uint32_t
mfm_sum(const uint8_t *raw, unsigned n)
{
  uint32_t s = 0;
  unsigned i;
  for (i = 0; i + 3 < n; i += 4)
    s ^= ((uint32_t)raw[i] << 24) | ((uint32_t)raw[i + 1] << 16) | ((uint32_t)raw[i + 2] << 8) | raw[i + 3];
  return s & 0x55555555u;
}

static uint32_t
be32(const uint8_t *b)
{
  return ((uint32_t)b[0] << 24) | ((uint32_t)b[1] << 16) | ((uint32_t)b[2] << 8) | b[3];
}

/* decode the AmigaDOS sectors of one track into adf; returns how many */
static unsigned
decode_track(const uint8_t *t, uint32_t len, unsigned track, uint8_t *adf)
{
  /* after the sync: info 8, label 32, header sum 8, data sum 8, data 1024 */
  uint8_t raw[8 + 32 + 8 + 8 + 2 * SECTOR_SIZE], dec[SECTOR_SIZE];
  uint32_t bits = len * 8u, p, sh = 0;
  unsigned got = 0, have = 0;
  if (len < 16)
    return 0;
  for (p = 0; p < bits + 32; p++) {
    sh = (sh << 1) | bit_at(t, bits, p);
    if (sh != 0x44894489u)
      continue;
    mfm_bytes(t, bits, p + 1, raw, sizeof raw);
    odd_even(raw, 4, dec);                   /* format, track, sector, left */
    if (dec[0] != 0xff || dec[1] != track || dec[2] >= SECTORS || (have >> dec[2]) & 1u)
      continue;
    {
      unsigned sec = dec[2];
      uint8_t sum[4];
      odd_even(raw + 40, 4, sum);
      if (be32(sum) != mfm_sum(raw, 40))
        continue;
      odd_even(raw + 48, 4, sum);
      if (be32(sum) != mfm_sum(raw + 56, 2 * SECTOR_SIZE))
        continue;
      odd_even(raw + 56, SECTOR_SIZE, dec);
      memcpy(adf + ((size_t)track * SECTORS + sec) * SECTOR_SIZE, dec, SECTOR_SIZE);
      have |= 1u << sec;
      got++;
    }
  }
  return got;
}

/* ---- Atari ST (IBM MFM) sectors ---- */

static unsigned
crc16_byte(unsigned crc, unsigned b)
{
  int k;
  crc ^= b << 8;
  for (k = 0; k < 8; k++)
    crc = (crc & 0x8000u) ? ((crc << 1) ^ 0x1021u) : (crc << 1);
  return crc & 0xffffu;
}

/* one data byte: the data bits of 16 MFM bits from bit position p */
static unsigned
ibm_byte(const uint8_t *t, uint32_t bits, uint32_t p)
{
  unsigned v = 0, b;
  for (b = 0; b < 8; b++)
    v = (v << 1) | bit_at(t, bits, p + 2 * b + 1);
  return v;
}

unsigned
ipf_decode_st_track(const uint8_t *t, uint32_t len, unsigned cyl, unsigned head,
                        uint8_t *out, unsigned *found)
{
  uint32_t bits = len * 8u, p, sh_hi = 0, sh_lo = 0;
  unsigned got = 0, have = 0, i;
  int id_ok = 0;
  unsigned id_sector = 0, id_size = 0;
  if (found)
    *found = 0;
  if (len < 16)
    return 0;
  /* one turn plus a sector's worth, for a sector across the index */
  for (p = 0; p < bits + 8u * 1200u; p++) {
    unsigned mark, crc;
    /* 48-bit shift register: three $4489 words */
    sh_hi = ((sh_hi << 1) | (sh_lo >> 31)) & 0xffffu;
    sh_lo = (sh_lo << 1) | bit_at(t, bits, p);
    if (sh_hi != 0x4489u || sh_lo != 0x44894489u)
      continue;
    crc = 0xffffu;
    for (i = 0; i < 3; i++)
      crc = crc16_byte(crc, 0xa1u);
    mark = ibm_byte(t, bits, p + 1);
    crc = crc16_byte(crc, mark);
    if (mark == 0xfe) {
      unsigned f[6];
      for (i = 0; i < 6; i++)
        f[i] = ibm_byte(t, bits, p + 1 + 16 * (i + 1));
      for (i = 0; i < 4; i++)
        crc = crc16_byte(crc, f[i]);
      id_ok = crc == ((f[4] << 8) | f[5]) && f[0] == cyl && (f[1] & 1u) == head
              && f[2] >= 1 && f[2] <= ST_SECTORS && f[3] == 2;     /* 512 bytes */
      id_sector = f[2];
      id_size = 128u << (f[3] & 3u);
      continue;
    }
    if ((mark == 0xfb || mark == 0xf8) && id_ok) {
      uint8_t data[SECTOR_SIZE];
      unsigned c_hi, c_lo;
      id_ok = 0;
      if (id_size != SECTOR_SIZE || (have >> id_sector) & 1u)
        continue;
      for (i = 0; i < SECTOR_SIZE; i++) {
        data[i] = (uint8_t)ibm_byte(t, bits, p + 1 + 16 * (i + 1));
        crc = crc16_byte(crc, data[i]);
      }
      c_hi = ibm_byte(t, bits, p + 1 + 16 * (SECTOR_SIZE + 1));
      c_lo = ibm_byte(t, bits, p + 1 + 16 * (SECTOR_SIZE + 2));
      if (crc != ((c_hi << 8) | c_lo))
        continue;
      memcpy(out + (size_t)(id_sector - 1) * SECTOR_SIZE, data, SECTOR_SIZE);
      have |= 1u << id_sector;
      if (found && id_sector > *found)
        *found = id_sector;
      got++;
      continue;
    }
    id_ok = 0;
  }
  return got;
}

/* the ST sectors found, as a raw .st image: cylinders x sides x sectors */
static unsigned char *
st_image(const uint8_t *sec, const uint8_t *seen, unsigned spt, size_t *out_len)
{
  unsigned cyl, head, s, cyls = 0, sides = 1;
  unsigned char *img;
  for (cyl = 0; cyl < ST_CYLINDERS; cyl++)
    for (head = 0; head < HEADS; head++)
      for (s = 0; s < spt; s++)
        if (seen[(cyl * HEADS + head) * ST_SECTORS + s]) {
          if (cyl + 1 > cyls)
            cyls = cyl + 1;
          if (head)
            sides = 2;
        }
  if (!cyls || !spt)
    return NULL;
  *out_len = (size_t)cyls * sides * spt * SECTOR_SIZE;
  if (!(img = (unsigned char *)calloc(1, *out_len)))
    return NULL;
  for (cyl = 0; cyl < cyls; cyl++)
    for (head = 0; head < sides; head++)
      memcpy(img + ((size_t)(cyl * sides + head) * spt) * SECTOR_SIZE,
             sec + ((size_t)(cyl * HEADS + head) * ST_SECTORS) * SECTOR_SIZE,
             (size_t)spt * SECTOR_SIZE);
  return img;
}

unsigned char *
ipf_image_from_tracks(ipf_track_fn get, void *ctx, size_t *out_len, char *msg, size_t msg_len)
{
  unsigned char *adf, *img = NULL;
  uint8_t *st, *seen;
  unsigned cyl, head, sectors = 0, st_sectors = 0, spt = 0, s;
  /* how many tracks end at each sector number: the layout is the most
     common one, so a protection track with more sectors does not change it */
  unsigned ends[ST_SECTORS + 1] = { 0 };

  *out_len = 0;
  adf = (unsigned char *)calloc(1, IPF_ADF_SIZE);
  st = (uint8_t *)calloc((size_t)ST_CYLINDERS * HEADS * ST_SECTORS, SECTOR_SIZE);
  seen = (uint8_t *)calloc((size_t)ST_CYLINDERS * HEADS * ST_SECTORS, 1);
  for (cyl = 0; adf && st && seen && cyl < ST_CYLINDERS; cyl++)
    for (head = 0; head < HEADS; head++) {
      const uint8_t *mfm = NULL;
      unsigned mfm_len = 0, n, top = 0;
      if (!get(ctx, cyl, head, &mfm, &mfm_len) || !mfm || !mfm_len)
        continue;
      if (cyl < CYLINDERS)
        sectors += decode_track(mfm, mfm_len, cyl * HEADS + head, adf);
      n = ipf_decode_st_track(mfm, mfm_len, cyl, head,
                                  st + ((size_t)(cyl * HEADS + head) * ST_SECTORS) * SECTOR_SIZE, &top);
      if (!n)
        continue;
      st_sectors += n;
      ends[top]++;
      for (s = 0; s < top; s++)
        seen[(cyl * HEADS + head) * ST_SECTORS + s] = 1;
    }
  for (s = 1; s <= ST_SECTORS; s++)
    if (ends[s] && ends[s] >= ends[spt])
      spt = s;
  /* an Amiga disk if it has AmigaDOS sectors, else an Atari ST one */
  if (adf && sectors) {
    *out_len = IPF_ADF_SIZE;
    img = adf;
    adf = NULL;
  } else if (st && seen && st_sectors) {
    img = st_image(st, seen, spt, out_len);
  }
  free(adf);
  free(st);
  free(seen);
  if (!img)
    say(msg, msg_len, "IPF image: no Amiga or Atari ST sectors could be read");
  return img;
}

/* capsimg as a track source: each track stays locked until the image is released */
typedef struct {
  capslib_t *lib;
  caps_long id;
} caps_src_t;

static int
caps_track(void *ctx, unsigned cyl, unsigned head, const uint8_t **mfm, unsigned *len)
{
  caps_src_t *c = (caps_src_t *)ctx;
  caps_track_t1 ti;
  memset(&ti, 0, sizeof ti);
  ti.type = 1;
  if (c->lib->lock_track(&ti, c->id, cyl, head, DI_LOCK_INDEX | DI_LOCK_TYPE) != IMGE_OK || !ti.trackbuf)
    return 0;
  *mfm = ti.trackbuf;
  *len = ti.tracklen;
  return 1;
}

unsigned char *
ipf_to_image(const char *capsimg_path, const void *buf, size_t len, size_t *out_len,
                 char *msg, size_t msg_len)
{
  capslib_t lib;
  caps_src_t src;
  unsigned char *img = NULL;
  uint8_t *copy;
  int locked = 0;

  *out_len = 0;
  if (!ipf_is_ipf(buf, len)) {
    say(msg, msg_len, "not an IPF image");
    return NULL;
  }
  if (!capslib_open(&lib, capsimg_path)) {
    if (lib.handle)
      lib_close(lib.handle);
    say(msg, msg_len, "IPF image: " IPF_CAPSIMG " (the SPS IPF library, as for PUAE) is needed in the system directory");
    return NULL;
  }
  if (lib.init() != IMGE_OK) {
    lib_close(lib.handle);
    say(msg, msg_len, "IPF image: " IPF_CAPSIMG " did not start");
    return NULL;
  }
  /* capsimg takes a non-const buffer; give it a copy it may keep while locked */
  copy = (uint8_t *)malloc(len);
  src.lib = &lib;
  src.id = copy ? lib.add_image() : -1;
  if (src.id >= 0 && lib.lock_image_memory(src.id, (memcpy(copy, buf, len), copy), (caps_ulong)len, 0) == IMGE_OK) {
    locked = 1;
    lib.load_image(src.id, DI_LOCK_INDEX | DI_LOCK_TYPE);
    img = ipf_image_from_tracks(caps_track, &src, out_len, msg, msg_len);
    lib.unlock_all_tracks(src.id);
    lib.unlock_image(src.id);
  }
  if (src.id >= 0)
    lib.rem_image(src.id);
  lib.exit_();
  lib_close(lib.handle);
  free(copy);
  if (!locked)
    say(msg, msg_len, "IPF image: " IPF_CAPSIMG " could not read it");
  return img;
}
