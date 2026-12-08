/*
 * The Amiga version's sound; see amiga_snd.h for the model.
 *
 * Channel choices, measured on the Amiga release's code (calls to its play
 * routine, d1 = 1 for Rick's channel; see docs/DATA_PACKAGE.md):
 *   channel 3: pad, jump, stick, walk, crawl, dynamite fuse, Rick's death,
 *              the click of the gun when it is empty
 *   others:    bonus, box, special bonus start, entity wake-up sounds, an
 *              enemy's death, a box exploding
 *   both:      the gun shot and the dynamite blast (two calls in a row)
 *   music:     the tunes, game over, the special bonus end and entity 7's
 *              sound (the stereo members of data.amiga.zip)
 */

#include <stdlib.h>
#include <string.h>

#include "system.h"
#include "game.h"
#include "ents.h"
#include "data.h"
#include "unzip.h"
#include "amiga_snd.h"
#include "data_amiga_manifest.h"

#define VOICES 4
#define RICK_VOICE 3

/* a loaded WAV: the engine's sound_t first, so the engine and soundplay.c
   handle it as any other sound (syssnd_free() frees the block) */
typedef struct
{
   sound_t s;        /* s.buf: S16 frames, s.len: frames */
   U8 stereo;        /* a tune: interleaved left (channel 3) and right (1+2) */
} amiga_sound_t;

typedef struct
{
   amiga_sound_t *snd;
   U32 pos;
   S8 loop;          /* plays left, -1 for ever; 0: the voice is idle */
} voice_t;

static bool active;
static unzFile zip;
static voice_t voice[VOICES];
static voice_t music;
static U8 next_other;         /* the driver's round robin, 0-2 */
static S32 sep = 100;

/*
 * The entity sound table. The engine's (dat_ents.c) is the reference's; the
 * Amiga release's differs in eight entries, so they are swapped in while the
 * Amiga version runs. Indexes are the engine's: the Amiga table has one
 * more row after 67, which no map uses.
 */
static const struct { U8 ent, st, amiga; } ent_snd_diff[] = {
   { 33, 0x19, 0x14 }, { 50, 0x1a, 0x14 }, { 51, 0x1a, 0x14 }, { 57, 0x1c, 0x08 },
   { 59, 0x9a, 0x95 }, { 61, 0x1a, 0x14 }, { 64, 0x9a, 0x95 }, { 70, 0x1a, 0x14 },
};

static void
set_entity_table(bool amiga)
{
   unsigned i;
   for (i = 0; i < sizeof ent_snd_diff / sizeof ent_snd_diff[0]; i++)
      ent_entdata[ent_snd_diff[i].ent].snd = amiga ? ent_snd_diff[i].amiga : ent_snd_diff[i].st;
}

/*
 * Package
 */
static const struct { const char *name; U32 size, crc; } manifest[] = {
#define X(name, size, crc) { name, size, crc },
   XRICK_DATA_AMIGA_MEMBERS(X)
#undef X
};
#define MEMBERS (sizeof manifest / sizeof manifest[0])

static bool
check_members(unzFile z)
{
   unsigned i;
   for (i = 0; i < MEMBERS; i++)
   {
      unz_file_info info;
      if (unzLocateFile(z, manifest[i].name, 1) != UNZ_OK
            || unzGetCurrentFileInfo(z, &info, NULL, 0, NULL, 0, NULL, 0) != UNZ_OK
            || info.uncompressed_size != manifest[i].size
            || info.crc != manifest[i].crc)
         return false;
   }
   return true;
}

bool
amiga_snd_present(const char *path)
{
   unzFile z = unzOpen(path);
   bool ok;
   if (!z)
      return false;
   ok = check_members(z);
   unzClose(z);
   return ok;
}

bool
amiga_snd_select(bool on, const char *path)
{
   amiga_snd_stopall();
   if (zip)
   {
      unzClose(zip);
      zip = NULL;
   }
   active = false;
   if (on && path)
   {
      zip = unzOpen(path);
      if (zip && check_members(zip))
         active = true;
      else if (zip)
      {
         unzClose(zip);
         zip = NULL;
      }
   }
   next_other = 0;
   set_entity_table(active);
   return active == on;
}

bool
amiga_snd_active(void)
{
   return active;
}

void
amiga_snd_set_separation(unsigned percent)
{
   sep = percent > 100 ? 100 : (S32)percent;
}

/*
 * Loading
 */
static U16 le16(const U8 *p) { return (U16)(p[0] | (p[1] << 8)); }
static U32 le32(const U8 *p) { return (U32)le16(p) | ((U32)le16(p + 2) << 16); }

/* a member of data.amiga.zip, whole; NULL if it is not there */
static U8 *
read_member(const char *name, U32 *size)
{
   unz_file_info info;
   U8 *buf;
   if (!zip || unzLocateFile(zip, name, 1) != UNZ_OK
         || unzGetCurrentFileInfo(zip, &info, NULL, 0, NULL, 0, NULL, 0) != UNZ_OK
         || unzOpenCurrentFile(zip) != UNZ_OK)
      return NULL;
   buf = malloc(info.uncompressed_size ? info.uncompressed_size : 1);
   if (buf && unzReadCurrentFile(zip, buf, (unsigned)info.uncompressed_size)
         != (int)info.uncompressed_size)
   {
      free(buf);
      buf = NULL;
   }
   if (unzCloseCurrentFile(zip) != UNZ_OK)   /* also the CRC check */
   {
      free(buf);
      buf = NULL;
   }
   *size = (U32)info.uncompressed_size;
   return buf;
}

/* the same member from data.zip (the reference's 8-bit WAVs) */
static U8 *
read_st(const char *name, U32 *size)
{
   data_file_t *f = data_file_open((char *)name);
   U8 *buf = NULL, chunk[4096];
   U32 n = 0;
   int r;
   if (!f)
      return NULL;
   while ((r = data_file_read(f, chunk, 1, sizeof chunk)) > 0)
   {
      U8 *b = realloc(buf, n + (U32)r);
      if (!b)
      {
         free(buf);
         data_file_close(f);
         return NULL;
      }
      buf = b;
      memcpy(buf + n, chunk, (size_t)r);
      n += (U32)r;
   }
   data_file_close(f);
   *size = n;
   return buf;
}

/*
 * data.amiga.zip's WAVs are 16-bit at half PUAE's level (one channel at full
 * volume near +-8192), mono or stereo; data.zip's are 8-bit unsigned mono,
 * scaled here to the same level (only ent8.wav, which the Amiga release does
 * not have, comes from there). The canonical 44-byte header, as both packages
 * use; the core mixes at 22050 Hz, the packages' rate.
 */
sound_t *
amiga_snd_load(const char *name)
{
   U32 size = 0, frames, i;
   U8 *wav = read_member(name, &size);
   amiga_sound_t *a = NULL;
   unsigned ch, bits;
   S16 *pcm;

   if (!wav)
      wav = read_st(name, &size);
   if (!wav || size < 44 || memcmp(wav, "RIFF", 4) || memcmp(wav + 8, "WAVEfmt ", 8)
         || le16(wav + 20) != 1 || le32(wav + 24) != 22050)
      goto error;
   ch = le16(wav + 22);
   bits = le16(wav + 34);
   if ((ch != 1 && ch != 2) || (bits != 8 && bits != 16) || (bits == 8 && ch != 1))
      goto error;
   frames = le32(wav + 40) / (ch * bits / 8);
   if (44 + frames * ch * (bits / 8) > size || !frames)
      goto error;
   a = calloc(1, sizeof *a);
   pcm = malloc((size_t)frames * ch * sizeof *pcm);
   if (!a || !pcm)
   {
      free(pcm);
      goto error;
   }
   for (i = 0; i < frames * ch; i++)
      pcm[i] = bits == 16 ? (S16)le16(wav + 44 + 2 * i) : (S16)(((S32)wav[44 + i] - 0x80) * 64);
   a->s.buf = (U8 *)pcm;
   a->s.len = frames;
   a->s.dispose = FALSE;
   a->stereo = ch == 2;
   free(wav);
   return &a->s;

error:
   free(a);
   free(wav);
   return NULL;
}

/*
 * Playing
 */
static void
voice_end(voice_t *v)
{
   if (v->snd && v->snd->s.dispose)
      syssnd_free(&v->snd->s);
   v->snd = NULL;
   v->pos = 0;
   v->loop = 0;
}

static void
voice_start(voice_t *v, amiga_sound_t *a, S8 loop)
{
   if (v->snd && v->snd != a)
      voice_end(v);
   v->snd = a;
   v->pos = 0;
   v->loop = loop ? loop : 1;
}

static U8
default_how(const sound_t *s)
{
   if (s == WAV_BULLET || s == WAV_EXPLODE)
      return SYSSND_AS_BOTH;
   if (s == WAV_PAD || s == WAV_JUMP || s == WAV_STICK || s == WAV_WALK
         || s == WAV_CRAWL || s == WAV_BOMBSHHT || s == WAV_DIE)
      return SYSSND_AS_RICK;
   return SYSSND_AS_OTHER;
}

S8
amiga_snd_play(sound_t *sound, S8 loop, U8 how)
{
   amiga_sound_t *a = (amiga_sound_t *)sound;
   S8 c = -1;

   if (!sound || !sound->buf)
      return -1;
   if (a->stereo)
   {
      /* a tune takes channels 1-3; an effect on channel 0 plays on */
      unsigned v;
      for (v = 1; v < VOICES; v++)
         voice_end(&voice[v]);
      voice_start(&music, a, loop);
      return VOICES;
   }
   if (music.loop)
      return -1;   /* the driver starts no effect while a tune plays */
   if (how == SYSSND_AS_DEFAULT)
      how = default_how(sound);
   if (how == SYSSND_AS_RICK || how == SYSSND_AS_BOTH)
      voice_start(&voice[c = RICK_VOICE], a, 1);
   if (how == SYSSND_AS_OTHER || how == SYSSND_AS_BOTH)
   {
      voice_start(&voice[c = next_other], a, 1);
      next_other = (U8)((next_other + 1) % 3);
   }
   (void)loop;   /* effects play once: the engine never repeats one */
   return c;
}

void
amiga_snd_stopsound(sound_t *sound)
{
   unsigned v;
   if (!sound)
      return;
   for (v = 0; v < VOICES; v++)
      if (voice[v].snd == (amiga_sound_t *)sound)
         voice_end(&voice[v]);
   if (music.snd == (amiga_sound_t *)sound)
      voice_end(&music);
}

void
amiga_snd_stopall(void)
{
   unsigned v;
   for (v = 0; v < VOICES; v++)
      voice_end(&voice[v]);
   voice_end(&music);
}

int
amiga_snd_isplaying(sound_t *sound)
{
   unsigned v;
   for (v = 0; v < VOICES; v++)
      if (voice[v].snd == (amiga_sound_t *)sound)
         return 1;
   return music.snd == (amiga_sound_t *)sound;
}

/* the next frame of a voice into its side; false once it has ended */
static bool
voice_next(voice_t *v, S32 *l, S32 *r, bool left)
{
   const S16 *pcm;
   if (!v->loop)
      return false;
   if (v->pos >= v->snd->s.len)
   {
      if (v->loop > 0)
         v->loop--;
      if (!v->loop)
         return false;
      v->pos = 0;
   }
   pcm = (const S16 *)v->snd->s.buf;
   if (v->snd->stereo)
   {
      *l += pcm[2 * v->pos];
      *r += pcm[2 * v->pos + 1];
   }
   else if (left)
      *l += pcm[v->pos];
   else
      *r += pcm[v->pos];
   v->pos++;
   return true;
}

/*
 * vol / full is the user volume. The packages' level is doubled here, which
 * is PUAE's output level; the sum is clipped to 16 bits, as PUAE's output.
 */
void
amiga_snd_mix(S16 *stream, int frames, S32 vol, S32 full, bool mute)
{
   int i;
   unsigned v;

   for (i = 0; i < frames; i++)
   {
      S32 l = 0, r = 0, ml, mr;
      for (v = 0; v < VOICES; v++)
         if (voice[v].loop && !voice_next(&voice[v], &l, &r, v == 0 || v == 3))
            voice_end(&voice[v]);
      if (music.loop && !voice_next(&music, &l, &r, true))
      {
         /* a tune that ends stops every channel (the driver's stop all) */
         amiga_snd_stopall();
      }
      /* each side keeps (100 + sep) / 200 of itself and takes the rest from
         the other, as xrick2-libretro */
      ml = (l * (100 + sep) + r * (100 - sep)) / 100;   /* x2: PUAE's level */
      mr = (r * (100 + sep) + l * (100 - sep)) / 100;
      ml = mute ? 0 : ml * vol / full;
      mr = mute ? 0 : mr * vol / full;
      stream[2 * i]     = (S16)(ml > 32767 ? 32767 : ml < -32768 ? -32768 : ml);
      stream[2 * i + 1] = (S16)(mr > 32767 ? 32767 : mr < -32768 ? -32768 : mr);
   }
}

/*
 * For the engine
 */
S8
syssnd_play_as(sound_t *sound, S8 loop, U8 how)
{
   if (active)
      return amiga_snd_play(sound, loop, how);
   return syssnd_play(sound, loop);
}

void
syssnd_play_amiga(sound_t *sound, U8 how)
{
   if (active)
      amiga_snd_play(sound, 1, how);
}

sound_t *
syssnd_entity_sound(U8 trigsnd)
{
   if (active)
   {
      /* the Amiga driver's ids, with bit 7 (a table flag) cleared */
      U8 id = trigsnd & 0x7f;
      if (id == 0x08)
         return WAV_BULLET;
      if (id == 0x13)
         return WAV_DIE;
      if (id >= 0x14 && id <= 0x1c)   /* 0x1c: only from an ST save state */
         return WAV_ENTITY[id - 0x14];
      return NULL;
   }
   /* the reference's expression, guarded: an index outside WAV_ENTITY read
      past the array there */
   {
      int k = (trigsnd & 0x1f) - 0x14;
      return k >= 0 && k <= 8 ? WAV_ENTITY[k] : NULL;
   }
}
