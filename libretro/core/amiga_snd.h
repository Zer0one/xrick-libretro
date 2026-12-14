/*
 * The Amiga version's sound (Game Version = Amiga): the Amiga release's own
 * sound driver, ported to C (amiga_drv.c) or run unmodified on a 68000
 * (Musashi, deps/musashi), with a model of Paula (paula.c), in real time.
 *
 * data.amiga.zip holds the driver and its samples as they sit in the Amiga's
 * chip RAM (amiga_sound.bin). The engine's sound calls become calls to the
 * driver's play routine with the Amiga game's own arguments: the sound id and
 * d1 (1: Rick's channel 3, or repeat a tune; 0: the next of channels 0-2, or
 * play a tune once). Everything else (which channel, the envelopes, a new
 * sound cutting the old, no effect while a tune plays, the tunes' sequencing
 * and repeat) is the driver's. Its tick runs at 50 Hz, as the Amiga's
 * vertical blank, and its audio interrupt whenever Paula raises it.
 *
 * Nothing here runs in the Atari ST version: soundplay.c keeps the reference
 * mixer unchanged and hands over only while the Amiga version is active.
 * See docs/DATA_PACKAGE.md.
 */

#ifndef XRICK_AMIGA_SND_H
#define XRICK_AMIGA_SND_H

#include <stdbool.h>
#include "system.h"
#include "state.h"

/* the channels a play asks for, as the Amiga game's calls to its driver */
enum
{
   SYSSND_AS_DEFAULT = 0,  /* what the Amiga game does for this sound */
   SYSSND_AS_RICK,         /* d1 = 1: channel 3 */
   SYSSND_AS_OTHER,        /* d1 = 0: round robin over channels 0-2 */
   SYSSND_AS_BOTH          /* both calls: the gun shot and the dynamite blast */
};

/* For the engine (src/), each call commented there: */

/* syssnd_play() with the Amiga channel choice; the Atari ST driver (st_snd.c)
   takes the same choice, the WAV mixer ignores it */
S8 syssnd_play_as(sound_t *sound, S8 loop, U8 how);
/* a sound only the Amiga release plays; nothing in the Atari ST version */
void syssnd_play_amiga(sound_t *sound, U8 how);
/* the sound an entity plays when it wakes up (its entdata snd byte) */
sound_t *syssnd_entity_sound(U8 trigsnd);
/* the driver, Paula and the version in save states (a fixed size in both
   versions; a state loads only into the version that wrote it). The Atari
   ST driver's part is st_snd_serialize(). */
void amiga_snd_serialize(serial_t *s);

/* For the libretro adapter: */

/* true when path is a data.amiga.zip whose member matches the manifest
   (name, size and CRC-32 from the central directory) */
bool amiga_snd_present(const char *path);
/* selects the version for the next data load: on with the package's path, or
   off. Also switches the entity sound table. Returns false (and stays off) if
   the package cannot be read. */
bool amiga_snd_select(bool on, const char *path);
/* xrick-libretro: play the driver from bin, amiga_sound.bin as a disk image
   gives it (amiga_disk.h); false, and off, if the machine cannot start */
bool amiga_snd_select_data(const U8 *bin);
bool amiga_snd_active(void);
/* Amiga Stereo Separation, 0-100 (100: the Amiga's own) */
void amiga_snd_set_separation(unsigned percent);
/* Sound Driver: true (the default) runs the driver's port to C
   (amiga_drv.c), false the driver itself on the 68000 host; either may be
   chosen at any time */
void amiga_snd_set_native(bool on);

/* For soundplay.c, only while amiga_snd_active(): */
sound_t *amiga_snd_load(const char *name);
void amiga_snd_free(sound_t *sound);
S8 amiga_snd_play(sound_t *sound, S8 loop, U8 how);
void amiga_snd_mix(S16 *stream, int frames, S32 vol, S32 full, bool mute);
void amiga_snd_stopsound(sound_t *sound);
void amiga_snd_stopall(void);
int amiga_snd_isplaying(sound_t *sound);

#endif /* XRICK_AMIGA_SND_H */
