# lyd

![C++, CMake, Linux, Git, GitHub](https://skillicons.dev/icons?i=cpp,cmake,linux,git,github)

A small terminal casino game for Linux written in C++23, built around in-game currency.

> **Status:** early development.

## Features

- Colored ANSI splash screen
- Balance display and interactive menu
- Intro dialogue playback with configurable delays
- Screen clearing via a small NASM routine
- Standard library only — no external dependencies

## Tech stack

| Component    | Details             |
| ------------ | ------------------- |
| Language     | C++23               |
| Build system | CMake 3.20+         |
| Assembler    | NASM (x86-64 Linux) |
| Terminal UI  | ANSI escape codes   |
| Dependencies | none                |

## Requirements

- Linux on x86-64
- CMake 3.20 or newer
- NASM
- A compiler with C++23 support (tested with GCC 16)

## Build & run

```bash
cmake -S . -B build
cmake --build build
./build/lyd
```

## Project structure

```
include/    headers
src/
  ASMC/     assembly routines
  Tlib/     terminal helpers
  io/       input handling and menu controller
  main/     entry point
  renderer/ splash, menu, balance, and history
```

## License

MIT — see [LICENSE](LICENSE).
