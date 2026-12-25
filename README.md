<p align="center">
  <img src="src/Contra%20Hard%20Comp.png" width="128" height="128" alt="Contra Hard Comp">
</p>

<h1 align="center">Contra Hard Comp</h1>

<p align="center">
  Native Windows x64 PC client &amp; static Motorola 68000-to-C recompilation runtime for <b>Contra: Hard Corps</b> / <b>Probotector</b> (Sega Genesis / Mega Drive), written in C with zero third-party runtime DLL dependencies.
</p>

> **Legal Notice / ROM Requirement**
> **No copyrighted game ROMs, sprites, audio banks, or original game assets are included in this repository or in prebuilt releases.**
> To run the game, you must supply your own **official cartridge dump** of *Contra: Hard Corps* (US / JP / translated) or *Probotector* (EU) from an original Sega Genesis / Mega Drive cartridge. Any filename is accepted (`.gen`, `.md`, `.bin`, `.smd`, `.rom`), including automatic Super Magic Drive (`.smd`) de-interleaving and region auto-detection.

---

## Technical Highlights

### 1. Static M68K-to-C Recompilation + Hybrid Execution Core
- **Static Recompiler (`tools/m68k_recomp.py`)**: Recursive-descent 68000 disassembler with Konami `(d8, PC, Xn)` jump-table discovery (`190` jump tables, `27,760` instructions across `8,784` statically recompiled native C basic blocks).
- **O(1) Native Dispatch LUT**: Direct function-pointer table dispatch for CRC-matched dumps, paired with a cycle-accurate 68000 fallback interpreter for RAM-resident HBlank trampolines (`0xFFFFE004`), supervisor edge cases, and alternate regional/patched *Contra: Hard Corps* cartridge dumps.
- **Bit-Exact Determinism**: Verified 100% register/cycle bit-identical between the static recompiler and reference 68000 core, ensuring deterministic save states and zero-desync lockstep netplay.

### 2. Video Pipeline (YM7101 VDP + Direct3D 11)
- Scanline-accurate Sega Genesis VDP supporting 68k/fill/copy DMA, per-line H/V scroll, Window plane, Shadow/Highlight, and optional **No Sprite Limit** (eliminates hardware 20-sprites-per-scanline flicker).
- Native **Direct3D 11** presentation with selectable windowed resolutions from **1366×768 up to 4K (3840×2160)** and Borderless Fullscreen (`Alt+Enter`).
- Custom HLSL shaders: **Sharp Bilinear**, **Pixel Nearest**, and **CRT Scanlines**.
- **Classic 4:3** and **Stretch 16:9** aspect modes (`F4`), locked strictly to native **60 FPS** via high-precision QPC pacing.
- **External HD Texture Packs (`textures/<pack>/`)**: Live PNG **Tile Dumper** (`textures/dump/<16-hex-tile>_<8-hex-pal>.png` + `HOW_TO_MAKE_A_PACK.txt`) and hot-swappable **`1× (8×8)`**, **`2× (16×16)`**, and **`4× (32×32)`** 32-bit RGBA PNG replacement packs powered by native Windows **WIC** (zero external DLLs, zero copyrighted assets bundled). Supports both exact-palette (`<tile>_<pal>.png`) and palette-independent (`<tile>.png`) replacements.
- **Smooth Raster 3D (`OFF` / `ON (2X)`)**: Universal subpixel smoothing for both Sega Genesis **2-cell column VScroll** (smoothing 16-pixel vertical staircase seams on giant swaying bosses such as Noiman Cascade) and **per-line / 8-line HScroll** 2.5D tilts & waves, with a fast-path for non-shearing scanlines (~3 ms/frame, zero audio stutter).

### 3. Hardware-Exact Audio + Dedicated Uninterrupted Gunfire Synth
- Sample-interleaved Z80 + integer **Yamaha YM2612 (OPN2)** (14-bit log-sin/exp tables, exact FM phase modulation & feedback, 64-rate EG, SSG-EG, LFO AM/PM, DAC Channel 6 PCM at 53,267 Hz resampled to 44.1 kHz) + **SN76489 PSG**.
- **Uninterrupted Gunfire SFX (PC Enhancement)**: On original Mega Drive hardware, player weapon SFX share YM2612/PSG channels with enemy hit & explosion effects, causing shooting audio to cut out under heavy action. `Contra Hard Comp` runs a dedicated shadow **WeaponSynth** (isolated Z80 + YM2612 + PSG instance) that intercepts player weapon commands (`0x25–0x3E` on Z80 mailbox `0xA01E00`) and mixes them cleanly on top of the main audio bus — toggleable back to *Original Genesis* behavior in the menu.
- Instant **Stereo / Mono** toggle (`F9`).

### 4. Built-in Cartridge Bay Launcher
- Launches into an interactive **Cartridge Bay** UI when no ROM is inserted (mouse, keyboard, gamepad, and drag-and-drop supported).
- Supports **Insert / Change ROM**, **Folder Auto-Scan**, and **Eject ROM** at runtime directly from the `ESC` menu.
- Validates Sega Mega Drive headers, Konami product serials (`T-95106`, `T-95093`, `T-95036`, `T-95066`, `T-95116`), and CRC32 fingerprints; automatically rejects unrelated files.

### 5. Universal Region-Free Gameplay Options, True 1-Player Mode & Native Title Menu Integration
- **3-Hit Lifebar (JP Style)** (`OFF` / `ON`, default `OFF`): Toggleable at any time (even live mid-level!) across **every** ROM region (USA, EU *Probotector*, Japan, translations). Fully decoupled from ROM defaults — `ON` enables the authentic Japanese 3-hit life system with invincibility frames and visual HUD health pips (`0x800D`/`0x800E`) on any ROM; `OFF` enforces classic 1-hit hardcore with no lifebar even on the Japanese ROM.
- **Unlimited Continues (JP Style)** (`OFF` / `ON`, default `OFF`): `ON` enables unlimited continues with a clean continue screen on any ROM; `OFF` enforces 5 limited continues with remaining-credit display and Game Over even on the Japanese ROM.
- **Starting Lives (`3–5`)**, **2P Same Character (`OFF` / `ON`)**, **Fast Cutscenes & Copyright Skip**, and **Automatic Sibling `.ips` Patching in RAM** (place `<rom_name>.ips` next to your ROM without modifying the original file).
- **True 1-Player Mode**: Choosing `1 PLAYER` on the Title Screen enters an authentic solo run — the inactive top-right `2P PRESS START` HUD slot is cleanly erased during gameplay (without overlapping briefings/dialogs), P2 join input is blocked, and Online/LAN Netplay is locked. Choosing `2 PLAYERS` enables full local 2-player co-op on one PC (two gamepads, keyboard + gamepad, or shared/dual keyboards) and online/LAN co-op.
- **Unified Title Screen `OPTIONS` / `SETTINGS` Button**: Selecting `OPTIONS` / `SETTINGS` in the game's title menu on any ROM opens the native PC client settings panel directly instead of the legacy Mega Drive options screen.

### 6. RetroAchievements (Softcore)
- Built-in MIT-licensed **`rcheevos`** integration over native Windows `WinHTTP` + `WIC` (zero external DLLs) in the **`ACHIEVE`** tab.
- Displays your RetroAchievements profile card with live avatar download, unlocked/total progress bar, scrollable achievement list (mouse wheel + scrollbar), and armored top-right `ACHIEVEMENT UNLOCKED` popups.
- Works across supported *Contra: Hard Corps* / *Probotector* dumps with byte-swapped Mega Drive RAM tracking (Softcore mode).

### 7. FUN Tab — Experimental Gameplay Modifiers
- **GUNSLINGER [EXP]**: Shuffles the entire 16-weapon cross-character arsenal (Ray, Sheena, Fang, Browny) at the start of every run — assigning 4 unique random weapons in 1P (or 8 unique non-duplicate weapons across both players in 2P) with synced HUD weapon icons, full pod-pickup progression, cross-character Fang Power Punch / Psychic Blaster timers, and per-pose barrel-pivot synthesis for sweep/orbit weapons.
- **COLOURED TWINS** *(requires `2P SAME CHAR: ON`)*: Gives Player 2 a hand-crafted, authentic 16-bit Sega Genesis alternate palette whenever both players choose the same character — with dedicated palettes for all 4 **Contra: Hard Corps** heroes (*Ray*, *Sheena*, *Fang*, *Browny*) AND all 4 **Probotector** robots (*CX-1*, *CX-2*, *CX-3*, *CX-4*).

### 8. Zero-VPN Online Co-op & LAN Multiplayer
- **Cross-Country Online Room Codes**: Pure-C Winsock2 MQTT 3.1.1 signaling/relay transport (`TCP_NODELAY`) with automatic redundant broker failover + background STUN NAT traversal and automatic upgrade to **direct UDP P2P**. Works across countries and strict CGNAT with no Radmin/Hamachi/port-forwarding required.
- **Direct LAN Mode**: UDP `27888` with automatic LAN broadcast host discovery (`27889`) and UPnP IGD port mapping.
- Deterministic lockstep with 8-frame redundant input packets, live ping display, configurable input delay (`1–12` frames), and host-initiated state resync on load/reset.
- *Note: Both players must load an identical ROM dump for synchronized netplay.*

### 9. Controls, Save States & UX
- **10 Save State Slots** (`saves/slot_0..9.ksv`) with CRC32 integrity verification (`F5` Save / `F6` Cycle Slot / `F8` Load).
- **Full Keyboard Rebinding** for all 12 Sega Genesis 6-button inputs independently for Player 1 and Player 2 (saved to `Contra Hard Comp.ini`).
- **Auto-Detected Gamepads**: Xbox / XInput + generic USB / DirectInput (including 6-button Sega USB controllers) with switchable **Classic Genesis** and **Modern Action** layouts (`Back + Start` opens the menu).
- Live in-menu **Option Info** descriptions for every setting.

---

## Quick Start

1. Download the latest release (`Contra Hard Comp.exe`) from **Releases** or build from source.
2. Provide your own **official cartridge dump** of *Contra: Hard Corps* / *Probotector* (any filename; `.gen`, `.md`, `.bin`, `.smd`, `.rom`):
   - Drop the ROM file next to `Contra Hard Comp.exe` (or into a `roms\` subfolder), **or**
   - Drag and drop the ROM directly onto `Contra Hard Comp.exe` / the Launcher window, **or**
   - Click **`[+] INSERT ROM`** in the Cartridge Bay launcher.
3. Press **`ESC`** or **`F1`** at any time to configure Video, Audio, Controls, Cartridge Insert/Eject, Save States, or Online/LAN Co-op.

### Default Hotkeys
| Key | Action |
|---|---|
| `ESC` / `F1` | Pause & Settings Menu (Gamepad: `Back + Start`) |
| `Alt + Enter` | Toggle Borderless Fullscreen / Windowed |
| `F2` | Toggle Top HUD Status Bar |
| `F4` | Toggle Aspect Ratio (`Classic 4:3` / `Stretch 16:9`) |
| `F5` / `F8` | Quick Save / Quick Load active slot |
| `F6` | Cycle Save Slot (`0–9`) |
| `F9` | Toggle Audio `Stereo` / `Mono` |

---

## Building from Source (Windows x64)

Requirements:
- **Visual Studio 2022 Build Tools** (MSVC x64 + Windows 10/11 SDK)

```bat
build.bat
```

Output: `Contra Hard Comp.exe` (fully standalone x64 executable statically linked with `/MT` — zero third-party or VC++ Redistributable DLL dependencies, linked only against standard Windows system libraries: `user32`, `gdi32`, `comdlg32`, `shell32`, `d3d11`, `dxgi`, `d3dcompiler`, `dxguid`, `winmm`, `ws2_32`, `winhttp`, `ole32`, `windowscodecs`).

### Automated Self-Test
```bat
"Contra Hard Comp.exe" --headless-test 920 --rom "path\to\your_contra_dump.gen"
```
Verifies static recompiler vs. interpreter bit-exact parity, VDP/audio output, save-state round-trip, config persistence, live online room sync, and cartridge eject/re-insert lifecycle.
