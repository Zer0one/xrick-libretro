# xrick-libretro

A libretro core for **xrick**, BigOrno's open source reimplementation of Core
Design's *Rick Dangerous*.

Upstream engine: <http://www.bigorno.net/xrick/>

## Game data

The core needs the original game data, as a zip, in the frontend's system
directory:

    system/xrick/data.zip

Without it `retro_load_game()` fails and the core reports the failure to the
frontend rather than loading an empty session. The core needs no content file,
so it can be started with "Start Core" / no game; an image of the original
Atari ST or Amiga disk can be loaded as content instead (below).

The `data.zip` in this repository is upstream's package with one member
added, `st_sound.bin` (25 KB): the sound driver of the Atari ST release of
*Rick Dangerous* with its samples. With it, the Atari ST version plays that
release's own sound: the core runs the driver, ported to C (or, with Sound
Driver = Emulated 68000, unmodified on an emulated 68000), with a YM2149 and
the MFP's Timer A (AtariAudio), as the game calls it.
An older `data.zip` without the member still works: the core then plays its
WAV sounds, as the reference does. The tunes play at the original's speed,
which is slower than those WAV recordings (they run about 17% fast).

### Original disk images (optional)

An image of an original disk of *Rick Dangerous* can be loaded as content, as
it is or in a zip, instead of the packages:

- the Atari ST disk (Firebird): a raw `.st`, an MSA, a Pasti `.stx`, or an
  HxC Floppy Emulator `.hfe` (v1 or v3) or `.mfm`. The
  core plays the Atari ST version with that disk's own sound driver;
- the Amiga disk: the original release (No-Intro "Rick Dangerous
  (Europe)"), the MicroStyle re-releases (No-Intro "(Level Select) (Alt)" and
  "(Unlimited Lives) (Alt 2)"), the Kixx re-release (disk 1), and all the
  TOSEC cracks (Band, Flashtro, Quartex and its re-packs by Top Swap, Setrox
  and Trilogy, OCL, AFL-Genesis); an ADF, the IPF itself, or an HxC
  `.hfe` (v1 or v3) or `.mfm` (the format of MAME's software lists).
  The core plays the Amiga version with that disk's own driver, after
  unpacking it where the disk packs it (Kixx and most cracks) and restoring the few
  bytes some of them change in it. The game itself stays the original: level
  selects, unlimited lives and trainers have no effect. An IPF is read through capsimg, the SPS library PUAE
  uses, which cannot be shipped with the core: put `capsimg.so` (macOS,
  Linux) or `capsimg.dll` (Windows) in the system directory, as for PUAE;
- the MS-DOS disk (Microplay, 1989): a raw 360K or 720K image (`.img`,
  `.ima`), a Teledisk `.td0` or an HxC `.hfe` (v1 or v3) or `.mfm`, of either build (r890807, or r890804, whose
  only difference is a copyright string). The core plays the MS-DOS version
  (below) with that disk's own programs, for the card chosen in MS-DOS
  Graphics (CGA if the disk has no Tandy program); `data.zip` is not used.

For an Atari ST or Amiga disk, the core decrypts the driver from the disk's
sectors and needs nothing in the system directory: the graphics and levels are compiled in, and the WAV sounds
of `data.zip` are only the fallback for a missing driver. Game Version is
hidden while an image is loaded. An image is recognised from its content and
accepted only when the driver it gives matches the package's exactly. An
image that is refused,
or a zip holding one, gets a message and does not load. So does an image
in a format the core recognises but does not read (SuperCard Pro `.scp`,
ImageDisk `.imd`, 86Box `.86f`, an extended ADF, KryoFlux `.raw`,
`.hxcstream`), or a zip holding one, with a message naming its format. A zip
is searched member by member, so the zips of MAME's software lists (`amigaocs_flop`, `ibm5150`)
load as they are. An MS-DOS disk's
programs are decrypted as its loader `RICK.COM` does and unpacked as their
EXEPACK stub does, and accepted only when they match one of the two builds
exactly. See `docs/DATA_PACKAGE.md`, "Disk images".

### Amiga sounds (optional)

`data.amiga.zip`, in this repository next to `data.zip`, holds the sound driver
of the Amiga release of *Rick Dangerous* with its samples (86 KB). Install it
beside `data.zip`:

    system/xrick/data.amiga.zip

The **Game Version** option then lists **Amiga**. The Amiga version is the
same game with the Amiga release's sound: the core runs that release's own
driver, ported to C (or unmodified on an emulated 68000), with a model of
Paula (with the A500's output filter and its LED filter, which the game
leaves on), and calls it as the Amiga game does. Rick's sounds take the left channel 3, the other effects go round
robin over channels 0-2, no effect starts while a tune plays, and the Amiga's
entity sound table and empty-gun click are used. It also shows the Amiga
release's colours: that release keeps the Atari ST palette but writes each
value shifted left by one into the Amiga's 12-bit colour registers, so every
level is a little darker (white is 238 instead of 255); the cheat colours
follow, the title pictures keep theirs. See `docs/DATA_PACKAGE.md` for the
package and how it is regenerated.

### MS-DOS version (optional)

`data.pc.zip`, in this repository next to `data.zip`, holds the three programs of the MS-DOS release of *Rick
Dangerous* (Microplay, 1989), with their code zeroed: `rick-cga.exe`,
`rick-ega.exe` and `rick-tnd.exe`, the programs for CGA, EGA and the Tandy
1000, decrypted and unpacked (109 KB); `tools/make_data_pc_zip.py` writes it
from an image of the MS-DOS disk (`--disk <image>`). Install it beside
`data.zip`:

    system/xrick/data.pc.zip

The **Game Version** option then lists **MS-DOS**. The MS-DOS version is not
xrick's engine: it is the MS-DOS release itself, its programs translated into
C (`tools/make_pc_engine.py`, `libretro/pc/`), on a small model of the PC they
ran on (`libretro/core/pc_host.c`): the DOS and BIOS calls they make, the
timer, the keyboard, the PC speaker and the CGA, EGA or Tandy screen. The
code comes from the translation and the data from `data.pc.zip` (or a disk);
the two are checked against each other on load. **MS-DOS Graphics** picks the
card, and so the program: CGA (four colours, the speaker), EGA (16 colours,
the speaker) or Tandy (16 colours, the Tandy 1000's three-voice sound chip,
an NCR 8496, from MAME's SN76496). See `docs/DATA_PACKAGE.md`, "data.pc.zip".

## Building

The core builds from the standard libretro makefile with no external
dependencies. zlib is vendored in `deps/libz`, the Musashi 68000 emulator
(for the sound drivers' Emulated 68000 mode) in `deps/musashi` and AtariAudio's YM2149 and MFP (for
the Atari ST driver, C++) in `deps/atariaudio`; nothing links against SDL.

    make -f Makefile.libretro platform=unix

Other targets include `windows_msvc2010_x64`, `vita`, `switch`, `libnx`,
`wiiu`, `wii`, `ngc`, `ctr`, `psl1ght`, `emscripten`, `gcw0`, `miyoo` and
`tvos-arm64`. See `Makefile.libretro` for the full list.

The default build gives two known warnings: `deps/libz/inflate.c` (a shift of
a negative value in the vendored zlib, already in the reference at fcfde36)
and, on macOS, the linker reducing the alignment of `__DATA,__common` (since
the Amiga sound driver's 68000 host was added).

The core reports its version as `021212-Dev` (the reference's) followed by the
git revision it was built from, as RetroArch shows it; `make` rebuilds
`libretro-core.c` when the revision changes. Objects also track the headers
they include (`-MMD -MP`, not with MSVC), so editing a header rebuilds what
uses it.

### Checks and tests

    make -f Makefile.libretro test
    tools/check_core.sh xrick_libretro.dylib arm64

`make test` first runs `tests/amiga_drv_test.c` and `tests/st_drv_test.c`:
each sound driver's port to C against the driver itself on the 68000, on the
same sound chips, with the same calls at the same samples (every sound id,
30 minutes of random plays and stops, the driver's memory handed from one to
the other while playing); their output must be the same sample for sample,
and so must the driver's memory and the chips' state. Then
`tests/st_disk_test.c` and `tests/amiga_disk_test.c`,
the disk readers' tests on synthetic images (no part of the original disks is
needed). It then builds
`tests/savestate_test.c` and drives the built core through
the libretro ABI with a fixed input script, using only the repository's
`data.zip` and `data.amiga.zip`, once per sound mode: the Atari ST driver, the
Amiga driver and the WAVs (a copy of `data.zip` without `st_sound.bin`, made
by `tools/make_data_zip.py --without-sound`). Each run saves states at ten
points, loads them back over the running game, in the same process and in a
second one, and checks that every following frame matches; that invalid
states and the states of the other modes are refused, and that the game
frames use the version's palette (Atari ST, or Amiga). The first run also
replays its save on the GAME OVER screen slower than real time, past the
screen's 4-second timeout, and must still match: the core's clock counts
frames (see "Video and audio"). Two more runs set
Modern Controls and D-Pad Up Jumps to disabled, and two run each driver on
the 68000 (Sound Driver = Emulated 68000): their run digests are the native
runs'. In the WAV mode only
the video is compared: as in the reference, the WAV mixer is not part of a
state, so a sound playing when a state is loaded goes on from where it was.
With `XRICK_TEST_DISK=<image of the original Atari ST disk>` and
`XRICK_TEST_ADF=<ADF of the original Amiga disk>` (not in CI) the disk tests
also check those images, and one more run for each loads it as content with
an empty system directory; its run digest should be the Atari ST (or Amiga)
driver run's.

With `data.pc.zip` in the tree, `make test` also checks it against its
manifest (`tools/make_data_pc_zip.py --check`) and runs the MS-DOS version
with each card, CGA, EGA and Tandy: each refuses the others' states and the
engine's, and the engine refuses its states. With `XRICK_TEST_PC_DISK=<an
MS-DOS disk image>` (not in CI) two more runs load that disk as content with
an empty system directory, with EGA and with Tandy; their run digests should
be the EGA and Tandy runs'. `tools/make_pc_engine.py --disk <image> --check`
checks that `libretro/pc/`'s programs are what the tool translates from that
disk.

`tools/check_core.sh CORE [ARCH]` checks a built core: format and
architecture, exports (the 25 libretro entry points and nothing else),
dependencies (only the system C/C++ runtime), and prints the revision and
SHA-256. There is no `.info` file in this repository (libretro-core-info holds
it), so the core-info check is skipped.

GitHub Actions (`.github/workflows/libretro-ci.yml`) runs the data-package
checks, the build, `check_core.sh` and `make test` for each release tag
(`v*`, a tag on `master`) or when started by hand, not on every push, for Linux x86_64 and arm64, macOS arm64 and x86_64 and Windows x86_64
(MSYS2), and keeps each core as an artifact. The libretro buildbot's
`.gitlab-ci.yml` is unchanged.

## Controls

| RetroPad | Action |
| --- | --- |
| D-Pad Up | Jump / climb |
| D-Pad Down | Crawl |
| D-Pad Left / Right | Move |
| A | Jump |
| B | Fire gun |
| X | Jab stick (hold with Left/Right) |
| Y | Set dynamite |
| Start | Pause; on the title, map, game over and name entry, starts the game |

On the title, map, game over and name entry screens the D-Pad works normally
and A, B, X, Y and Start all act as Fire. Start held from there into a level
does not pause it until it is released.

With **Modern Controls** disabled, a level is played with ST-style controls,
as with the Atari ST joystick: one Fire button (B, or A) and a free D-Pad. Hold
Fire and push Up to shoot, Down to set dynamite, Left/Right to jab the stick.

With **D-Pad Up Jumps** disabled (Modern Controls only), only A jumps: the
D-Pad's Up still climbs ladders but no longer jumps.

The MS-DOS version is played with the RetroPad exactly as the Atari ST
version, Start as Fire, Modern Controls and D-Pad Up Jumps included: the
same input code reads it, and the core turns the resulting controls into the
keys the original program reads (O, K, Z, X to move, Space to fire, P to
pause). As in the Atari ST version, the keyboard is not read directly (use
the frontend's keyboard-to-RetroPad mapping), so E (end the game) and Esc
(quit to DOS) are not reachable: in RetroArch there is nothing to quit to.
The program has no key-definition screen.

## Core options

| Option | Default | Notes |
| --- | --- | --- |
| Game Version | Atari ST | Atari ST: the Atari ST release's sound driver when `data.zip` holds it, else the reference WAV sounds. Amiga: the Amiga release's sounds and colours; listed only when a valid `data.amiga.zip` is in `system/xrick/`. MS-DOS: the MS-DOS release's own program (above); listed only when a valid `data.pc.zip` is in `system/xrick/`. Applies when the core is restarted. |
| MS-DOS Graphics | CGA | MS-DOS version only (shown only there): CGA, EGA or Tandy, and so the program for it. Applies when the core is restarted. |
| CGA Palette | Auto | MS-DOS version with CGA only. Auto: the program's own colours. Or one of the CGA's palettes forced: 0, 1, either at low intensity, or mode 5's (cyan, red, white) at high or low intensity. Applies at once. |
| Amiga Stereo Separation | 100% | Amiga version only (shown only when Amiga is listed). 100% is the Amiga's own stereo: channels 0 and 3 left, 1 and 2 right; 75/50/25% blend the sides, 0% is mono. Applies at once. |
| Sound Driver | Native | How the original release's sound driver runs (the Atari ST driver, or the Amiga version's). Native: its port to C. Emulated 68000: the driver itself on an emulated 68000. Both give the same sound, sample for sample, and the same save states. Applies at once. |
| Crop Borders | enabled | Removes the 32 pixels of empty padding either side of the game screen. Cheat indicators are only drawn when cropping is disabled. |
| Modern Controls | enabled | Enabled: the dedicated buttons above. Disabled: ST-style controls (one Fire button, free D-Pad). Applies at once. |
| D-Pad Up Jumps | enabled | Modern Controls only (hidden otherwise). Enabled: Up also jumps, as in the reference. Disabled: only the Jump button jumps; Up still climbs ladders. Applies at once. |
| Cheat: Trainer Mode | disabled | Always 6 bullets, 6 dynamite, 6 lives. |
| Cheat: Invulnerability Mode | disabled | Nothing kills Rick. May break game progression. |
| Cheat: Expose Mode | disabled | Highlights all entities on the map. Atari ST and Amiga only. |

In the MS-DOS version Amiga Stereo Separation, Sound Driver and Crop Borders
are hidden: its screen is never cropped, and its program has its own sound.
Modern Controls, D-Pad Up Jumps, Trainer Mode and Invulnerability Mode apply
to it as to the Atari ST version (the cheats through hooks in its program);
Expose Mode does not (its program draws differently) and is hidden. The
panel shows no cheat letters there.

## Frontend features

- **Savestates**, and therefore rewind, run-ahead and netplay. The state
  covers the full session: game and entity state, map state and mutated map
  marks, the screen sequencers, the frame buffer and palette, and the input
  edge-detection latches. Multi-byte fields are little endian and the palette
  is stored unpacked, so a state written by an RGB565 build loads into an
  XRGB8888 one.
- **Reset**, which returns the core to the state a fresh load produces without
  re-reading the data files.
- **Save RAM**, holding the hall of fame. 128 bytes: eight 16-byte entries,
  each a little endian `uint32` score, ten name bytes and two zeroed padding
  bytes. On a little endian host this is byte for byte the layout older
  builds wrote, so existing save files carry over.

## Video and audio

320x200 at 25fps. RGB565 by default; XRGB8888 when `FRONTEND_SUPPORTS_RGB565`
is not defined. Audio is 22050 Hz stereo, submitted as one batch of 882
samples per frame — the rate divides exactly into the frame rate, so there is
no drift or remainder to carry. The Atari ST version is mono (both sides
equal); the Amiga version is stereo. When a sound driver plays (Amiga, or
Atari ST with the driver in `data.zip`), save states hold it too, so a state
resumes the sound where it was; a state loads only into the same Game Version
and, for Atari ST, the same sound (driver or WAVs). With the WAV sounds, as in
the reference, sound is not part of states.

The MS-DOS version is 320x200 at 60 fps, always the whole screen, at 4:3; its
audio is 44100 Hz (735 samples a frame), mono on both sides. Its save states
hold the whole PC (memory, registers, screen and sound); a state loads only
into the MS-DOS version with the same card, and the other versions refuse its
states, as it refuses theirs.

The engine's clock counts frames (40 ms each) and is saved in states, where
the reference reads the host's wall clock: the title, game over and name
entry screens wait the same number of frames however fast the frontend runs,
so save states, rewind and run-ahead replay them exactly.

## Licence

See `README`, which carries BigOrno's original statement. The engine code is
released in the spirit of the GNU GPL; the graphics, maps and sounds belong to
the authors of the original *Rick Dangerous*, which remains a trademark of its
owner(s). So does the MS-DOS release's code, which `libretro/pc/`'s generated
programs translate. `libretro/core/sn76496.c` is ported from MAME's SN76496
(BSD-3-Clause, copyright-holders Nicola Salmoria); its notice is in the
file. `libretro/pc/cpu86.c` comes from xrick2-libretro.
