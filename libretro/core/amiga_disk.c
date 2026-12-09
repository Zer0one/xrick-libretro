/*
 * xrick-libretro: the Amiga sound driver from an original disk image. See
 * amiga_disk.h.
 *
 * The ADF holds no AmigaDOS filesystem. The trackloader (sector 22) reads
 * 842 sectors from sector 100 to $152e0; the program there starts with Rob
 * Northen's Copylock, which decrypts the rest in place and then moves the
 * program down by $d04. The encryption is one stream of long words from
 * offset $d00 to $4bf60 (beyond it, zeros: the program's uninitialised
 * data): d = KEY for the first, then d = ((d + p_prev) << 1), plus 1 if
 * bit 12 xor bit 22 of that, and the plain long word is p = c + d. KEY is the
 * stream's value the protection produces; it is a constant, so the protection
 * is neither run nor its key track read. No relocation follows.
 *
 * amiga_sound.bin is the driver (Amiga chip RAM $3ef32-$40166, 4660 bytes)
 * followed by the samples ($4761c-$62338, 109852 bytes) at their final
 * addresses, as tools/extract_amiga_sound.py takes them from a PUAE capture.
 */

#include <string.h>

#include "amiga_disk.h"
#include "data_amiga_manifest.h"

typedef unsigned char u8;
typedef unsigned int u32;

typedef char amiga_disk_size_check[AMIGA_DISK_SOUND_SIZE == XRICK_DATA_AMIGA_SIZE ? 1 : -1];

#define PROGRAM_OFF  (100u * 512u)       /* the program in the ADF */
#define LOAD         0x152e0u            /* where the trackloader puts it */
#define MOVE         0xd04u              /* then moved down by this */
#define ENC_START    0xd00u              /* the encrypted stream */
#define ENC_END      0x4bf60u
#define KEY          0x007e3376u
#define DRV_BASE     0x3ef32u
#define DRV_END      0x40166u
#define SMP_BASE     0x4761cu
#define SMP_END      0x62338u

/* a final address to its offset in the program */
#define AT(a)        ((a) + MOVE - LOAD)

static u32
crc32_of(const u8 *p, size_t n)
{
  u32 c = 0xffffffffu;
  int k;
  while (n--) {
    c ^= *p++;
    for (k = 0; k < 8; k++)
      c = (c >> 1) ^ (0xedb88320u & (0u - (c & 1u)));
  }
  return ~c;
}

static u32
be32(const u8 *p)
{
  return (u32)p[0] << 24 | (u32)p[1] << 16 | (u32)p[2] << 8 | p[3];
}

void
amiga_disk_decode(const u8 *adf, u8 *out)
{
  const u8 *prog = adf + PROGRAM_OFF;
  u32 d = KEY, p = 0, i, s;
  size_t o = 0;

  for (i = ENC_START; i < ENC_END; i += 4) {
    if (i != ENC_START) {
      s = (d + p) << 1;
      d = s + (((s >> 12) ^ (s >> 22)) & 1u);
    }
    p = be32(prog + i) + d;
    /* keep the long words that fall in the two ranges */
    for (s = 0; s < 4; s++) {
      u32 at = i + s;
      if (at >= AT(DRV_BASE) && at < AT(DRV_END))
        out[at - AT(DRV_BASE)] = (u8)(p >> (24 - 8 * s));
      else if (at >= AT(SMP_BASE) && at < AT(SMP_END))
        out[(DRV_END - DRV_BASE) + at - AT(SMP_BASE)] = (u8)(p >> (24 - 8 * s));
    }
  }
  /* the samples' end lies in the zeroed data */
  o = (DRV_END - DRV_BASE) + (ENC_END > AT(SMP_BASE) ? ENC_END - AT(SMP_BASE) : 0);
  if (o < AMIGA_DISK_SOUND_SIZE)
    memset(out + o, 0, AMIGA_DISK_SOUND_SIZE - o);
}

int
amiga_disk_extract(const void *buf, size_t len, u8 *out)
{
  if (!buf || len != AMIGA_DISK_ADF_SIZE)
    return 0;
  amiga_disk_decode((const u8 *)buf, out);
  return crc32_of(out, AMIGA_DISK_SOUND_SIZE) == XRICK_DATA_AMIGA_CRC;
}
