# Changelog

All notable changes to this fork of xrick-libretro. The reference is
libretro/xrick-libretro at fcfde36.

## Unreleased

### Added

- Game Version option: Atari ST (the reference, default) or Amiga. Amiga is
  listed only when a valid `system/xrick/data.amiga.zip` is present, and
  applies when the core is restarted.
- `data.amiga.zip`: the Amiga release's sounds, rendered from its own sound
  driver (16-bit, 22050 Hz; tunes stereo). See `docs/DATA_PACKAGE.md`.
- The Amiga version plays them on a model of the Amiga's four channels, as
  the Amiga driver does: Rick's sounds on channel 3, the other effects round
  robin over channels 0-2, music on channels 1-3, no effect while a tune
  plays. It uses the Amiga's entity sound table and adds its empty-gun click.
- Amiga Stereo Separation option (100% default, 75, 50, 25, 0%), shown only
  when Amiga is listed.
- Maintainer tools to regenerate the package: `tools/extract_amiga_sound.py`
  (captures the sound data from the PUAE core, since the disk is encrypted)
  and `tools/make_data_amiga_zip.py` (renders the WAVs and writes the package
  and `libretro/core/data_amiga_manifest.h`).

### Changed

- Entity wake-up sounds go through `syssnd_entity_sound()`, which keeps the
  reference mapping and no longer reads outside the sound table for an
  out-of-range sound byte.
