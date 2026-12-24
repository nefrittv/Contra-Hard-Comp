Contra Hard Comp — Native PC client for Contra: Hard Corps (Windows x64, 60 FPS)
================================================================================

LAUNCH (CLIENT SEPARATE FROM ROM):
  Contra Hard Comp.exe does not contain the original ROM files.
  Any Contra: Hard Corps / Probotector (Mega Drive) ROM is supported —
  WITH ANY FILE NAME (formats .gen, .md, .bin, .smd, .rom or without an extension).

  How to insert / change / remove a ROM:
    1. Run Contra Hard Comp.exe — if no ROM is inserted, the built-in launcher will open
       with a cartridge slot (use the ‘INSERT ROM’ or ‘SCAN FOLDER’ buttons, or click directly on the slot).
    2. Drag and drop the ROM file directly onto Contra Hard Comp.exe or into the open game window.
    3. Place a ROM with any name next to Contra Hard Comp.exe (or in the roms\ folder) —
       the client will find and launch it automatically.
    4. To change or EJECT the cartridge whilst playing:
       press ESC -> “>> Cartridge: Insert / Change ROM...” or “>> Cartridge: Eject ROM”.

  Settings are saved in Contra Hard Comp.ini, and save files in saves\slot_0..9.ksv.
  Frame rate: native 60 FPS.

UNIVERSAL GAMEPLAY OPTIONS (REGION-INDEPENDENT, MENU-PRIMARY):
  In ESC / F1 (or by selecting OPTIONS / SETTINGS directly from the game's Title Screen):
  - 3-Hit Lifebar (OFF / ON):
      ON  = Authentic Japanese 3-hit lifebar with visual HUD pips & invincibility frames on ANY ROM (US, Probotector, JP).
      OFF = Classic 1-hit hardcore (no lifebar) on ANY ROM — even on the Japanese ROM.
      Can be toggled live mid-stage!
  - Unlim Continues (OFF / ON):
      ON  = Unlimited continues (JP style) on ANY ROM.
      OFF = 5 limited continues with counter -> Game Over on ANY ROM — even on the Japanese ROM.
  - Title Screen OPTIONS / SETTINGS automatically opens this PC client's settings panel on every ROM.

KEYBOARD SHORTCUTS:
  ESC / F1       — Settings menu (Cartridge, Controls, Display, Sound, Saves, Online/LAN)
  Alt + Enter    — Full-screen mode (Borderless Fullscreen) / Window
  F2             — Show / hide top HUD panel
  F4             — Toggle screen mode (Classic 4:3 / Stretch 16:9)
  F5             — Quick Save
  F7 / F8        — Quick Load
  F6             — Select save slot (0–9)
  F9             — Toggle audio between STEREO and MONO

KEYBOARD CONTROLS AND CONFIGURATION:
  Press ESC -> ">> Controls: Keyboard Rebind & Gamepad Layout..."
  - You can remap ALL 12 buttons separately for Player 1 and Player 2 to any keys.
  - Support for Xbox gamepads (XInput) + USB / DirectInput (including 6-button Sega USB):
      * Classic Genesis (default): X=A, A=B (Shoot), B=C (Jump), LB/Y/RB=X/Y/Z, Start=Start, Back=Mode
      * Modern Action: X=B (Shoot), A=C (Jump), B=A (Weapon Switch), LB/Y/RB=X/Y/Z
    On the controller: Pressing Back + Start simultaneously opens/closes the settings menu.

  Default keyboard layout (Player 1):
    Arrow keys = Movement | Z=A, X=B (Shoot), C=C (Jump) | A/S/D=X/Y/Z | Enter=START | RShift=MODE

SOUND:
  - Hardware-accurate YM2612 (OPN2) + PSG (SN76489) + Stereo/Mono switch (F9).
  - Dedicated sound chip for player gunfire (Gunfire SFX: UNINTERRUPTED) —
    the sound of gunfire is not interrupted by explosions or hits on enemies.

ONLINE PLAY BETWEEN DIFFERENT COUNTRIES (WITHOUT RADMIN VPN):
  1. Both players open ESC -> “ONLINE WORLD: Room Code" and enter the same code (e.g. 7777).
  2. Set "Net Input Delay" to 5–8 frames (for cross-country play).
  3. Player 1 clicks ">> ONLINE: Create Room (Player 1, Any Country!)".
  4. Player 2 clicks “>> ONLINE: Join Room   (Player 2, Any Country!)”.
  The game will connect you via the built-in cloud relay (and, where possible, will switch to direct P2P UDP itself).
  Important: for online co-op, both players must have the same ROM loaded.

LOCAL NETWORK (LAN, UDP 27888):
  PC 1: ESC -> “LAN Local: Host (UDP 27888)”
  PC 2: ESC -> “LAN Local: Scan Network” -> “LAN Local: Join IP (Player 2)”

REBUILD:
  Run build.bat
