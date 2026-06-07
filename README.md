# Cheatware

Roblox usermode external. Mint-cyan premium theme, sidebar UI, no licensing/auth nonsense.

## Build

1. Open `Cheatware.sln` in **Visual Studio 2022**.
2. Make sure the **Desktop development with C++** workload is installed.
3. Set configuration to `Release | x64`.
4. Build → Build Solution (`Ctrl+Shift+B`).
5. Output: `x64/Release/Cheatware.exe`.

## Run

1. Launch Roblox and join any FPS game (Rivals, PF, Arsenal, etc).
2. Run `Cheatware.exe` as Administrator.
3. Toggle the menu with `INSERT`.

## Architecture

```
entry.{cpp,h}            main entry, R/W templates, notification system
kernel/driver.{cpp,h}    mem:: namespace — usermode OpenProcess + RPM/WPM
                         (named "kernel" historically, NOT a driver)
cheat/
  aimbot/                target selection, aim, triggerbot, circle-strafe
  esp/                   box / name / health / skeleton / tracer / radar
  menu/                  ImGui DX9 overlay, sidebar UI, configs
  globals/               Roblox class offsets + auto-update fetch
  misc/                  utility features
  utils/                 string SSO, child enumeration, helpers
  include/               oxorany (string XOR), nlohmann/json, curl, zlib
```

## Offset Updates

Offsets auto-fetch on launch from `offsets.ntgetwritewatch.workers.dev/offsets.json`.
No manual updates required. If the source goes down, point `autoupdate()` at any
mirror — the JSON format is documented in `cheat/globals/roblox.h`.

## Notes

- Window class is spoofed as `"Task Manager"` for shallow stealth.
- Output is a console + overlay app. Hide the console via `WinMain` later for production.
- HWID spoofing not included.
- Detection methods discussed in DEV.md (todo).

## Hotkeys (default)

| Key       | Action          |
|-----------|----------------|
| `INSERT`  | toggle menu     |
| (bind)    | aimbot key      |
| (bind)    | triggerbot key  |
