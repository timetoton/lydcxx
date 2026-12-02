# 🎰 lyd

[![C++23](https://img.shields.io/badge/C%2B%2B-23-00599C?logo=cplusplus&logoColor=white)](https://en.cppreference.com/w/cpp/23)
[![CMake](https://img.shields.io/badge/CMake-3.20%2B-064F8C?logo=cmake&logoColor=white)](https://cmake.org/)
[![Platform](https://img.shields.io/badge/platform-Linux-FCC624?logo=linux&logoColor=black)](#-requirements)
[![License](https://img.shields.io/badge/license-MIT-green)](LICENSE)

A small terminal casino game for Linux written in C++23. Play with in-game currency, pick games from the menu, and watch your balance change.

> **Status:** early development. The core loop, menu, and rendering foundation are in place; actual casino games are next.

## ✨ Features

- Colored ANSI splash screen
- Balance display and interactive menu
- Intro dialogue playback with configurable delays
- Screen clearing via a small NASM routine
- Standard library only — no external dependencies

## 🛠 Tech stack

| Component     | Details                    |
| ------------- | -------------------------- |
| Language      | C++23                      |
| Build system  | CMake 3.20+                |
| Assembler     | NASM (x86-64 Linux)        |
| Terminal UI   | ANSI escape codes          |
| Dependencies  | none                       |

## 📦 Requirements

- Linux on x86-64
- CMake 3.20 or newer
- NASM
- A compiler with C++23 support (tested with GCC 16)

## 🚀 Build & run

```bash
cmake -S . -B build
cmake --build build
./build/lyd
```

## 🗺 Roadmap

- [ ] Slot machine
- [ ] Blackjack
- [ ] Roulette
- [ ] Save/load system
- [ ] Raw-mode input (no Enter key)

## 📁 Project structure

```
include/    headers
src/
  ASMC/     assembly routines
  Tlib/     terminal helpers
  io/       input handling and menu controller
  main/     entry point
  renderer/ splash, menu, balance, and history
```

## 📄 License

MIT — see [LICENSE](LICENSE).
