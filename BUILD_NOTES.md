# Cheatware — Build Notes

## First-Build Expectations

Visual Studio 2022, `Release | x64`.

Project uses:
- DirectX 9 SDK headers (bundled under `cheat/menu/ui/imgui/DirectX/Include/`)
- ImGui (modified, bundled)
- nlohmann/json (bundled)
- oxorany (bundled, MIT licensed compile-time string XOR)
- libcurl + zlib (bundled headers; uses `wininet.h` / `winhttp.lib` for actual network)

## Likely Warnings (safe to ignore)
- `C4267` size_t -> int truncation in menu.cpp — pragma-disabled at top of menu.cpp
- `C4244` float -> int conversion — same
- Deprecation warnings from `_dupenv_s` style calls — safe

## If Linker Errors Mention Missing Libraries
Project file already pragma-links: `dwmapi.lib`, `winmm.lib`, `d3d9.lib`,
`d3dx9.lib`, `winhttp.lib`, `wininet.lib`. If any of these can't resolve,
verify your Windows SDK install covers them (they ship with the standard
Desktop C++ workload).

## If You See `error: 'imgui_custom' was not declared`
The pointer needs to be allocated once before the first render call.
Look for `imgui_custom = new custom();` — usually in `overlay::render()` near
the ImGui init. If missing, add this line right after `ImGui_ImplDX9_Init(...)`.

## DirectX SDK Path
The project references the bundled DirectX SDK in `cheat/menu/ui/imgui/DirectX/`.
If VS complains about missing `d3dx9.h` or `d3dx9tex.h`, point the project's
include paths at that bundled folder (already configured in `.vcxproj`).

## Output

`x64/Release/Cheatware.exe`

Run as **Administrator**. The cheat opens Roblox with `PROCESS_ALL_ACCESS`
via `OpenProcess` — needs elevated rights against Hyperion-protected sessions.

## Toggle Menu

Default hotkey is `INSERT` (`0x2D`). Change `d_toggle_bind` in
`cheat/menu/ui/render/overlay.h` if you want a different default.

## Known Issues After This Refactor

1. **Tab buttons widened** — old horizontal tabs were 130px × 25px buttons,
   new sidebar tabs are 34px tall full-sidebar-width. Looks better, no
   functional change.

2. **Misc tab & Configs tab are placeholders** — original casino/sex
   "Trolling" tab was stripped entirely. Misc and Configs case bodies
   now show a TextDisabled message. Real options need to be wired up
   in the next pass (movement features, anti-aim, save/load are still
   in the original Settings case 4 — they need to be split out).

3. **Config save/load lives in case 4** — when migrating, move the
   `SETVAR`/`ADDVAR` blocks from case 4 into case 3.

