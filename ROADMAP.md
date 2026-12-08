# Roadmap

## Amiga sounds

- [x] Analysis of the Amiga release (disk, protection, sound driver, data).
- [x] Capture of the sound data from PUAE, verified by SHA-1.
- [x] Renderer and reproducible `data.amiga.zip`.
- [x] Game Version and Amiga Stereo Separation options, Amiga channel model,
      Amiga entity sound table, empty-gun click.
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
