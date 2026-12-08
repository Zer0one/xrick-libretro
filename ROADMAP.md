# Roadmap

## Amiga sounds

- [x] Analysis of the Amiga release (disk, protection, sound driver, data).
- [x] Capture of the sound data from PUAE, verified by SHA-1.
- [x] Game Version and Amiga Stereo Separation options, Amiga entity sound
      table, empty-gun click.
- [x] The original driver in the core (Musashi 68000 + Paula), sound in save
      states; `data.amiga.zip` holds only the driver and samples.
- [ ] Check in RetroArch and in game, by ear, against the Amiga release in
      PUAE.
- [ ] Optional: static Copylock decryption so tools/extract_amiga_sound.py
      reads the ADF directly instead of a PUAE capture: capture the 32-bit
      Copylock key during a PUAE run, reconstruct the keystream by tracing the
      decryption, then decrypt from the ADF. Estimate 0.5-1 day. Changes only
      how data.amiga.zip is regenerated, not its content.
      Sources to check first: Keir Fraser's Disk-Utilities (Copylock track
      decoding, for the key without PUAE), the WinUAE/FS-UAE handling of the
      key track, and public analyses of the Copylock trace-vector decoder.

## Atari ST sounds

- [ ] The Atari ST version on its original sound driver (68000 + YM2149,
      AtariAudio), on the same 68000 host as the Amiga driver
      (`libretro/core/snd_host.c`). Its data goes in `data.zip` as a new
      member beside the WAVs; the core uses the driver when that member is
      present and valid, and the WAVs otherwise, so an older `data.zip` keeps
      working. Waits for the Atari ST dump.
