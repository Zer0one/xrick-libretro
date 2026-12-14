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
- [x] Instrumental comparison with the Amiga release in PUAE (A500,
      Kickstart 1.3), each effect played from the same silent screen through
      a hook in the game's VBL, in PUAE and in the core: after the two fixes
      it found (Paula's reload at the last word's fetch, the LED filter),
      every effect matches in level (within 0.1 dB), envelope and bands.
      Tunes not compared.
- [ ] Check in RetroArch and in game, by ear, against the Amiga release in
      PUAE.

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
- [x] Instrumental comparison with the Atari ST release in Hatari (TOS
      1.04), the same method as for PUAE: onsets, durations and envelopes
      match; the balance differs, the YM effects 1.5-2.5 dB quieter in the
      core and the three digitised samples (shot, explosion, death) 1.8-2.5 dB
      louder. Left as it is: which balance is the real ST's needs a recording
      of a real ST (AtariAudio and Hatari use different YM and DAC tables).
- [ ] Check in RetroArch and in game, by ear, against the Atari ST release
      in Hatari.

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

## MS-DOS version

Plan approved by Andrea on 2026-12-14 (all of it: CGA, EGA and Tandy), as
xrick2-libretro's phase 15: the MS-DOS release's own program, translated
into C, runs in the core instead of the Atari ST engine (Game Version =
MS-DOS); no MS-DOS mode on the Atari ST engine. Notes on the dumps:
`.local/dos-analysis.md`.

- [x] Analysis (read-only): two builds, r890807 (TOSEC .img/.td0, the 1995
      Futura/Kixx re-release, eXoDOS) and r890804 (TDC "[b1]", TOSEC "[b]"),
      the same once unpacked but for a copyright string; one program per
      card, `RICK.CGA`, `RICK.EGA`, `RICK.TND`, encrypted by the loader
      `RICK.COM` and packed with EXEPACK, all their data inside; keyboard
      through int 9; PC speaker (CGA, EGA) and the Tandy 3-voice chip
      (Tandy); no AdLib, no VGA mode.
- [x] Step 1, tools: `tools/make_data_pc_zip.py` (disks 360K/720K, .td0,
      zips, the decryption, EXEPACK, both builds checked; `data.pc.zip`
      with the translated code zeroed) and `tools/make_pc_engine.py` (the
      three programs into `libretro/pc/pc_program_<card>.c`, every byte of
      each code segment translated; the 8086 decoder, emitter and
      `cpu86.c` from xrick2-libretro).
- [x] Step 2, host (`libretro/core/pc_host.c`, from xrick2-libretro's):
      DOS/BIOS subset (memory blocks, int 9 vector, keys, video modes,
      palette), PIT, keyboard, the retrace and the instruction rate per
      frame; CGA mode 4 with the CGA Palette option; the PC speaker; Game
      Version = MS-DOS and MS-DOS Graphics; the RetroPad as in the Atari ST
      version, Start as Fire, Modern Controls and D-Pad Up Jumps included
      (the same input code, with hooks in the program for its menu screens
      and its jump; Andrea, 2026-12-14); no direct keyboard, as in the
      Atari ST version (Andrea's choice); Trainer and Invulnerability
      through hooks the tool finds, Expose hidden (Andrea, 2026-12-14);
      screen 4:3, never cropped (the engine's other options
      hidden).
- [x] Step 3, EGA mode 0Dh.
- [ ] VGA (the EGA program at 70 Hz), if wanted.
- [x] Step 4, Tandy: mode 8 and its palette; the NCR 8496 ported from
      MAME's SN76496, BSD-3-Clause (Andrea's choice, 2026-12-14).
- [x] Step 5b, an MS-DOS disk as content (360K/720K .img/.ima, .td0,
      zipped; `libretro/core/pc_disk.c` decrypts and unpacks; both builds).
- [x] Step 5a, `data.pc.zip` in the repository (data exception approved
      by Andrea on 2026-12-14, text in `.local/AGENTS.draft.md` for
      AGENTS.md). Without it `make test` skips the MS-DOS runs.
- [x] Step 6, full-machine save states (card in the state, refused across
      versions and cards); `make test` with each card and a disk as content.
- [x] Compared with DOSBox (dosbox_pure, headless, same keys, 60 s per
      card, 2026-12-14): screens identical with CGA, EGA and Tandy (EGA
      drifts later, as DOSBox does with another CPU speed); Tandy sound the
      same; the PC speaker now plays the program's direct toggling with the
      timer gate off (Rick's footsteps), at DOSBox's level. Notes:
      `.local/dosbox-compare-20261214/`.
- [ ] Check in RetroArch, in game (Andrea).

## Build, tests and CI

- [x] Save-state test (`make -f Makefile.libretro test`) for the three sound
      modes, with the repository's packages only.
- [x] `tools/check_core.sh`, header dependencies, revision in the version
      string.
- [x] GitHub Actions on five platforms (Linux x86_64/arm64, macOS
      arm64/x86_64, Windows x86_64).
- [x] First CI runs on GitHub, all five platforms green: run 48232798899
      (b9a5d7a) and 48233208991 (26968f6, with the Amiga palette check).
- [x] CI only for a release tag (`v*` on `master`) or by hand, no longer on
      every push or pull request (Andrea, 2026-12-14, as in
      xrick2-libretro: Andrea says when to release).
- [ ] Publication: GitHub releases and Libretro buildbot submission need
      Andrea's explicit authorization, each time.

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
