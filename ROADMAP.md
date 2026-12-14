# Roadmap

## Amiga sounds

- [x] Analysis of the Amiga release (disk, protection, sound driver, data).
- [x] Capture of the sound data from PUAE, verified by SHA-1.
- [x] Game Version and Amiga Stereo Separation options, Amiga entity sound
      table, empty-gun click.
- [x] The original driver in the core (Musashi 68000 + Paula), sound in save
      states; `data.amiga.zip` holds only the driver and samples.
- [x] The Amiga release's colours in the Amiga version (the Atari ST
      palette at the Amiga's 12-bit precision).
- [x] The driver ported to C (`amiga_drv.c`), the 68000 kept as the
      Sound Driver option's Emulated 68000; the same output sample for
      sample (`tests/amiga_drv_test.c`).
- [ ] Check in RetroArch and in game, by ear, against the Amiga release in
      PUAE.
      Method to reuse from xrick2-libretro: play each effect from the same
      silent screen through a VBL hook, in PUAE and in the core, and compare
      level, envelope and frequency bands.
- [ ] Optional: static Copylock decryption so tools/extract_amiga_sound.py
      reads the ADF directly instead of a PUAE capture: capture the 32-bit
      Copylock key during a PUAE run, reconstruct the keystream by tracing the
      decryption, then decrypt from the ADF. Estimate 0.5-1 day. Changes only
      how data.amiga.zip is regenerated, not its content.
      Sources to check first: Keir Fraser's Disk-Utilities (Copylock track
      decoding, for the key without PUAE), the WinUAE/FS-UAE handling of the
      key track, and public analyses of the Copylock trace-vector decoder.

## Atari ST sounds

- [x] Analysis of the Atari ST release (Firebird disk, loader, sound
      driver, data) and capture of the sound data from Hatari, verified by
      SHA-1.
- [x] The original driver in the core (Musashi 68000 + AtariAudio's YM2149
      and MFP), on the same 68000 host as the Amiga driver; its data is a new
      member of `data.zip` (`st_sound.bin`), the WAVs stay the fallback; sound
      in save states.
- [x] The driver ported to C (`st_drv.c`) on the same YM2149 and MFP,
      the 68000 kept as Emulated 68000; the same output sample for sample
      (`tests/st_drv_test.c`).
- [ ] Check in RetroArch and in game, by ear, against the Atari ST release
      in Hatari. The same method as for PUAE (above) applies.

## Disk images

- [x] Atari ST: the Firebird disk's two encryption layers and the program's
      relocation, reproduced from the sectors with constants (no Copylock
      run); `st_sound.bin` rebuilt byte for byte.
- [x] Atari ST: raw, MSA and Pasti STX images (zipped too) as content, the
      driver taken from the disk, no `data.zip` needed; Game Version hidden;
      test on synthetic images.
- [x] Amiga: the original release's encryption (one stream, constant key)
      reproduced from the ADF; `amiga_sound.bin` rebuilt byte for byte.
- [x] Amiga: ADF and IPF (through the user's capsimg, ported from
      xrick2-libretro) as content, the driver taken from the disk, no
      package needed; test on a synthetic ADF. Checked with the No-Intro IPF
      and its ADF.
- [ ] Check in RetroArch with the original disk images.
- [x] Amiga: the MicroStyle re-releases (No-Intro "Level Select" and
      "Unlimited Lives"), their changed bytes restored (`amiga_variants.h`),
      as xrick2-libretro.
- [x] Amiga: the Kixx re-release (RNC-packed file) and the TOSEC cracks by
      Band, Flashtro and Quartex (QTX cruncher), `amiga_unpack.c`.
- [x] Amiga: the other packed TOSEC cracks, one unpacker each (OCL x4,
      TBC included; AFL-Genesis x2; the QTX ones repacked by Top Swap,
      Setrox, Trilogy).
- [ ] Optional: tools/extract_amiga_sound.py could read the ADF instead of a
      PUAE capture, with the same decoding.

## Build, tests and CI

- [x] Save-state test (`make -f Makefile.libretro test`) for the three sound
      modes, with the repository's packages only.
- [x] `tools/check_core.sh`, header dependencies, revision in the version
      string.
- [x] GitHub Actions on five platforms (Linux x86_64/arm64, macOS
      arm64/x86_64, Windows x86_64).
- [x] First CI runs on GitHub, all five platforms green: run 48232798899
      (b9a5d7a) and 48233208991 (26968f6, with the Amiga palette check).

## Determinism

- [x] The engine's clock counts frames and travels in states (the reference
      reads the wall clock); states keep the full-screen redraw and the
      tune playing. Tested by replaying a GAME OVER save slower than real
      time.

## Controls

- [x] Start as Fire on the menu screens, ported from xrick2-libretro.
- [x] Modern Controls (ST-style controls when disabled), ported from
      xrick2-libretro; enabled by default, the reference mapping.
- [x] D-Pad Up Jumps, ported from xrick2-libretro; enabled by default, as in
      the reference.
- [ ] Windows CI: move from MSYS2 MINGW64 (deprecated) to UCRT64.
- [x] CI only for a release tag (`v*` on `master`) or by hand, no longer on
      every push or pull request (Andrea, 2026-12-14, as in
      xrick2-libretro: Andrea says when to release).
- [ ] Publication: GitHub releases and Libretro buildbot submission need
      Andrea's explicit authorization, each time.
