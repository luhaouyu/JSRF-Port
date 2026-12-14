# Jet Set Radio Future — Native Android ARM64 Port

Native ARM64 static recompilation port of **Jet Set Radio Future (USA, Original Xbox, Title ID `0x5345000A`, XDK `4134`)** for Android powered by **Vulkan 1.1+** and **SDL3**.

## Features
- **Native ARM64 Static Recompilation** via `XboxXBE-Recomp` (zero x86 JIT/emulation overhead)
- **HD Square-Pixel Widescreen Vulkan 1.1+ Renderer** (50%–200% resolution scale, 4:3 / 16:9 / Fill Screen, FXAA, Anisotropic Filtering, Sharpen / Vivid / CRT post-filters, Mali/Adreno/PowerVR compatible)
- **Custom JSRF Street-Skater Touch Controls** in **Minimalist** & **Iwak** styles with dedicated action icons (`Grind`, `Trick`, `Boost`, `Jump`), drag & resize Layout Editor, and full physical gamepad support
- **Minimalist Black & Red Overlay Menu** with true game/audio pause when opened
- **Direct Storage Support** — place your legally dumped `JSRF - Jet Set Radio Future.iso` in `/storage/emulated/0/JSRF/`

## Controls (Default Mapping)
| Button | Action |
|---|---|
| **A (Bottom)** | Jump |
| **B (Right)** | Boost Dash |
| **X (Left)** | Trick |
| **Y (Top)** | Grind / High Trick |
| **R2 (RT)** | Spray Graffiti / Talk |
| **L2 (LT)** | Center Camera |
| **R1 (RB)** | Map |
| **L1 (LB)** | Dance |

## Setup
1. Install the signed release APK on Android 10+ (ARM64-v8a with Vulkan 1.1+).
2. Grant **All files access** when prompted.
3. Place your legally dumped USA ISO (`JSRF - Jet Set Radio Future.iso`, `default.xbe` SHA-1 `86ffb4081ffb1a8a5da2e03d3838382ce31d7ae8`) in:
   ```
   /storage/emulated/0/JSRF/
   ```
4. Launch the app and skate Tokyo-to!

## Contributors
- **carmenestar** (`@luhaouyu`) — Android port lead, UI/UX design, testing & direction
- **Antigravity** (Google DeepMind) — Static recompilation engineering, XDK 4134 HLE, Vulkan backend & Android frontend implementation

## Credits & Tools
- **[XboxXBE-Recomp](https://github.com/dext0r/XboxXBE-Recomp)** — Original Xbox x86-to-C++ static recompiler & runtime SDK
- **[Miggas/JSRF-Recomp](https://github.com/Miggas/JSRF-Recomp)** — XbSymbolDatabase symbol table & indirect-call seed reference for JSRF USA (XDK 4134)
- **[SDL3](https://github.com/libsdl-org/SDL)** — Windowing, Vulkan surface, audio & physical controller input
- **[Khronos glslang / SPIR-V](https://github.com/KhronosGroup/glslang)** — Runtime HLSL-to-SPIR-V shader compilation
- **Vulkan 1.1+ & Android NDK** — Native ARM64 graphics and execution
- **SEGA / Smilebit** — Original creators of *Jet Set Radio Future* (2002)

> *This repository contains no copyrighted game assets or Xbox executables. You must provide your own legally obtained copy of Jet Set Radio Future (USA).*
