/*
 * The Atari ST version's sound from the Atari ST release's own sound driver,
 * ported to C (st_drv.c) or run unmodified on a 68000 (snd_host.c), with a
 * YM2149 and the MFP's Timer A (st_chips.cpp, AtariAudio), in real time.
 *
 * data.zip's member st_sound.bin holds the driver and its three samples as
 * they sit in the Atari ST's RAM. When the member is there and matches the
 * manifest (data_st_manifest.h), the Atari ST version plays it; without it,
 * the reference mixer plays data.zip's WAV files, as before. The engine's
 * sound calls become calls to the driver's play routine with the Atari ST
 * game's arguments, which are the Amiga game's (amiga_snd.h): the same sound
 * ids, d1 = 1 for Rick's channel (the YM's channel C) or a repeated tune.
 *
 * See docs/DATA_PACKAGE.md.
 */

#ifndef XRICK_ST_SND_H
#define XRICK_ST_SND_H

#include <stdbool.h>
#include "system.h"
#include "state.h"

/* For the libretro adapter: */

/* true when the zip at path holds st_sound.bin matching the manifest (name,
   size and CRC-32 from the central directory) */
bool st_snd_present(const char *path);
/* on: play the driver from the zip at path (false, and off, if it cannot be
   read); off: the WAVs */
bool st_snd_select(bool on, const char *path);
/* xrick-libretro: play the driver from bin, st_sound.bin as a disk image
   gives it (st_disk.h); false, and off, if the machine cannot start */
bool st_snd_select_data(const U8 *bin);
bool st_snd_active(void);
/* Sound Driver: true (the default) runs the driver's port to C (st_drv.c),
   false the driver itself on the 68000 host; either may be chosen at any
   time */
void st_snd_set_native(bool on);

/* For amiga_snd.c's engine calls and soundplay.c, only while st_snd_active(): */
sound_t *st_snd_load(const char *name);
S8 st_snd_play(sound_t *sound, S8 loop, U8 how);
void st_snd_mix(S16 *stream, int frames, S32 vol, S32 full, bool mute);
void st_snd_stopsound(sound_t *sound);
void st_snd_stopall(void);
int st_snd_isplaying(sound_t *sound);
/* the sound an entity plays when it wakes up (its entdata snd byte) */
sound_t *st_snd_entity_sound(U8 trigsnd);

/* save states: the driver's RAM and the chips (a fixed size whether or not
   the driver plays; a state loads only into the mode that wrote it) */
void st_snd_serialize(serial_t *s);

#endif /* XRICK_ST_SND_H */
