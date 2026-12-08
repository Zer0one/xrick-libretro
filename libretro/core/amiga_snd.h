/*
 * The Amiga version's sound (Game Version = Amiga): data.amiga.zip's WAVs,
 * played the way the Amiga release's sound driver plays them.
 *
 * The Amiga driver has four Paula channels and no mixer. Rick's own sounds
 * always take channel 3 (left); the game's other effects go round robin over
 * channels 0, 1 and 2 (left, right, right); a new sound on a channel cuts the
 * one playing there. Music plays on channels 1-3 and, while it plays, no
 * effect starts. This module models exactly that, with the music as one
 * stereo stream (data.amiga.zip stores each tune as Paula's output), and
 * mixes the four channels in stereo with a selectable separation.
 *
 * Nothing here runs in the Atari ST version: soundplay.c keeps the
 * reference mixer unchanged and only hands over to this module while the
 * Amiga version is active. See docs/DATA_PACKAGE.md.
 */

#ifndef XRICK_AMIGA_SND_H
#define XRICK_AMIGA_SND_H

#include <stdbool.h>
#include "system.h"

/* the channels a play asks for, as the Amiga game's calls to its driver do
   (d1 = 1: Rick's channel; d1 = 0: the next of the others) */
enum
{
   SYSSND_AS_DEFAULT = 0,  /* what the Amiga game does for this sound */
   SYSSND_AS_RICK,         /* channel 3 */
   SYSSND_AS_OTHER,        /* round robin over channels 0-2 */
   SYSSND_AS_BOTH          /* both: the gun shot and the dynamite blast */
};

/* For the engine (src/), each call commented there: */

/* syssnd_play() with the Amiga channel choice; the Atari ST version ignores how */
S8 syssnd_play_as(sound_t *sound, S8 loop, U8 how);
/* a sound only the Amiga release plays; nothing in the Atari ST version */
void syssnd_play_amiga(sound_t *sound, U8 how);
/* the sound an entity plays when it wakes up (its entdata snd byte) */
sound_t *syssnd_entity_sound(U8 trigsnd);

/* For the libretro adapter: */

/* true when path is a data.amiga.zip whose members match the manifest
   (names, sizes and CRC-32 from the central directory) */
bool amiga_snd_present(const char *path);
/* selects the version for the next data load: on with the package's path, or
   off. Also switches the entity sound table. Returns false (and stays off) if
   the package cannot be opened. */
bool amiga_snd_select(bool on, const char *path);
bool amiga_snd_active(void);
/* Amiga Stereo Separation, 0-100 (100: the Amiga's own) */
void amiga_snd_set_separation(unsigned percent);

/* For soundplay.c, only while amiga_snd_active(): */
sound_t *amiga_snd_load(const char *name);
S8 amiga_snd_play(sound_t *sound, S8 loop, U8 how);
void amiga_snd_mix(S16 *stream, int frames, S32 vol, S32 full, bool mute);
void amiga_snd_stopsound(sound_t *sound);
void amiga_snd_stopall(void);
int amiga_snd_isplaying(sound_t *sound);

#endif /* XRICK_AMIGA_SND_H */
