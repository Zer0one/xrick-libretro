# Changelog

All notable changes to this fork of xrick-libretro. The reference is
libretro/xrick-libretro at fcfde36.

## Unreleased

### Added

- Game Version option: Atari ST (the reference, default) or Amiga. Amiga is
  listed only when a valid `system/xrick/data.amiga.zip` is present, and
  applies when the core is restarted.
- `data.amiga.zip`: the Amiga release's sound driver and samples
  (`amiga_sound.bin`, 114512 bytes). See `docs/DATA_PACKAGE.md`.
- The Amiga version runs that driver unmodified, in real time, on the Musashi
  68000 emulator (vendored in `deps/musashi`) and a model of Paula, calling it
  as the Amiga game does: Rick's sounds on channel 3, the other effects round
  robin over channels 0-2, the gun shot and dynamite blast on both, no effect
  while a tune plays. It uses the Amiga's entity sound table and adds its
  empty-gun click.
- Amiga Stereo Separation option (100% default, 75, 50, 25, 0%), shown only
  when Amiga is listed.
- In the Amiga version save states include the sound driver and Paula, so the
  sound resumes where it was. A state loads only into the Game Version that
  wrote it. The state version is now 2: older states do not load.
- Maintainer tools: `tools/extract_amiga_sound.py` captures the driver and
  samples from the PUAE core (the disk is encrypted) and
  `tools/make_data_amiga_zip.py` packs them into `data.amiga.zip` and writes
  `libretro/core/data_amiga_manifest.h`.

### Changed

- Entity wake-up sounds go through `syssnd_entity_sound()`, which keeps the
  reference mapping and no longer reads outside the sound table for an
  out-of-range sound byte.
- The first Amiga version, with sounds pre-rendered to WAV files (11 MB),
  was replaced by the driver itself (86 KB package) before any release.
