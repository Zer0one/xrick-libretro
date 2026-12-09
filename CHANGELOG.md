# Changelog

All notable changes to this fork of xrick-libretro. The reference is
libretro/xrick-libretro at fcfde36.

## Unreleased

### Added

- An image of an original disk can be loaded as content, as it is or zipped:
  the Atari ST disk (raw `.st`, MSA, Pasti `.stx`) plays the Atari ST
  version, the Amiga disk (ADF, or IPF through the user's capsimg in the
  system directory) the Amiga version, each with the sound driver the core
  decrypts from the disk's sectors (`libretro/core/st_disk.c`,
  `amiga_disk.c`; the image readers and `ipf.c` are ported from
  xrick2-libretro), with nothing in the system directory. Game Version is
  hidden meanwhile. `tests/st_disk_test.c` and `tests/amiga_disk_test.c` test
  the readers on synthetic images; the save-state test can load content
  (`XRICK_TEST_CONTENT`). On Linux the core links libdl, for capsimg.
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
- The Amiga version shows the Amiga release's colours: it writes each Atari ST
  palette value shifted left by one into its 12-bit colour registers, so a
  3-bit level v is shown as 2v * 17 and every level is a little darker (white
  is 238 instead of 255). The cheat colours follow; the title pictures keep
  theirs. The save-state test checks each version's game palette.
- Start also acts as Fire on the title, map, game over and name entry
  screens, so it starts the game; in a level it still pauses, but not while
  the press that started the level is held (ported from xrick2-libretro).
  The state version is now 4: older states do not load.
- Modern Controls option (Input, enabled by default: the reference mapping).
  Disabled, a level is played with ST-style controls: one Fire button (B, or
  A) and a free D-Pad, as the Atari ST joystick (ported from xrick2-libretro).
- D-Pad Up Jumps option (Input, Modern Controls only, enabled by default: the
  reference). Disabled, only the Jump button jumps; the D-Pad's Up still
  climbs ladders. A commented check in `src/e_rick.c` drops a D-Pad-only Up
  where it would jump.
- Amiga Stereo Separation option (100% default, 75, 50, 25, 0%), shown only
  when Amiga is listed.
- In the Amiga version save states include the sound driver and Paula, so the
  sound resumes where it was. A state loads only into the Game Version that
  wrote it. The state version is now 2: older states do not load.
- Maintainer tools: `tools/extract_amiga_sound.py` captures the driver and
  samples from the PUAE core (the disk is encrypted) and
  `tools/make_data_amiga_zip.py` packs them into `data.amiga.zip` and writes
  `libretro/core/data_amiga_manifest.h`.
- `data.zip` gains a member, `st_sound.bin` (24991 bytes): the Atari ST
  release's sound driver and its three samples. Upstream's members are
  unchanged. See `docs/DATA_PACKAGE.md`.
- With that member the Atari ST version runs the Atari ST release's own sound
  driver, unmodified, in real time, on the same 68000 host as the Amiga one,
  with AtariAudio's YM2149 and MFP 68901 (vendored in `deps/atariaudio`, C++),
  calling it as the Atari ST game does (the Amiga game's calls: Rick's sounds
  on the YM's channel C, the other effects on A and B in turn). The gun shot,
  dynamite blast and Rick's death are the release's samples; ent8 is the
  driver's sound 28. The tunes play at the original's speed, about 17% slower
  than the reference WAVs. Without the member (an older `data.zip`), or if it
  cannot be read (with a message), the WAVs play as before.
- Save states include the Atari ST driver and chips when it plays. A state
  loads only into the same sound (driver or WAVs). The state version is now
  3: older states do not load.
- Maintainer tools: `tools/extract_st_sound.py` captures the Atari ST driver
  and samples from the Hatari core (`tools/st/hatari_ramdump.c`) and
  `tools/make_data_zip.py` adds them to upstream's `data.zip` and writes
  `libretro/core/data_st_manifest.h`.
- Save-state test, `make -f Makefile.libretro test` (`tests/savestate_test.c`,
  ported from xrick2-libretro): round trips through the libretro ABI, in one
  process and across two, for the Atari ST driver, the Amiga driver and the
  WAVs (video only there: the reference does not save the WAV mixer); invalid
  states and the other modes' states must be refused. Uses only the
  repository's packages; `tools/make_data_zip.py --without-sound` makes the
  WAV-only `data.zip` it needs.
- `tools/check_core.sh`: artifact checks for a built core (format,
  architecture, exports, dependencies, revision and SHA-256; the core-info
  check runs only if a `.info` file is in the tree, and there is none).
- GitHub Actions CI (`.github/workflows/libretro-ci.yml`): build, artifact
  checks and save-state test on Linux x86_64/arm64, macOS arm64/x86_64 and
  Windows x86_64, on every push and pull request.
- Header dependency tracking in `Makefile.libretro` (`-MMD -MP`, not with
  MSVC).

### Changed

- The engine's clock (`sys_gettime()`, which the title, game over and name
  entry screens wait on) counts frames, 40 ms each, and is saved in states,
  instead of reading the host's wall clock as the reference does. Those
  screens now wait the same number of frames however fast the frontend runs,
  so save states, rewind and run-ahead replay them exactly. The state
  version is now 5.
- The version RetroArch shows is `021212-Dev` followed by the git revision
  (`Makefile.libretro`, rebuilt when the revision changes through
  `tools/version_stamp.sh`); other build systems keep `021212-Dev`.
- macOS builds export only the libretro API (`-exported_symbol _retro_*`), as
  `link.T` already did elsewhere; they exported every global symbol.
- Windows (MinGW) builds link the C++ runtime and winpthread statically, so
  the DLL needs only Windows' own DLLs.
- Entity wake-up sounds go through `syssnd_entity_sound()`, which keeps the
  reference mapping and no longer reads outside the sound table for an
  out-of-range sound byte.
- The core is linked with the C++ compiler (`Makefile.libretro`, Android:
  `jni/Android.mk`), for AtariAudio.
- The first Amiga version, with sounds pre-rendered to WAV files (11 MB),
  was replaced by the driver itself (86 KB package) before any release.

### Fixed

- A state saved on a screen that keeps the full-screen redraw (game over,
  name entry) now keeps it: the screen's last frame was not shown after
  loading. The tune playing with a driver is saved too, so the next tune
  stops it as in the original run.
- A state loaded while a sound driver was not in use (the Amiga driver in the
  Atari ST version, the Atari ST driver in the Amiga version or with the
  WAVs) set that driver's tick countdown, so a state saved right after
  loading was not byte-identical to the one loaded. Found by the save-state
  test; the format is unchanged.
