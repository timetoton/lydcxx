# 🎰 lyd

![C++23](https://img.shields.io/badge/C%2B%2B-23-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![C](https://img.shields.io/badge/C-A8B9CC?style=for-the-badge&logo=c&logoColor=white)
![ASM](https://img.shields.io/badge/ASM-NASM-6E4C13?style=for-the-badge)
![GCC](https://img.shields.io/badge/GCC-16.2.1-6A3D9A?style=for-the-badge)
![CMake](https://img.shields.io/badge/CMake-3.20%2B-064F8C?style=for-the-badge&logo=cmake&logoColor=white)
![Linux](https://img.shields.io/badge/Linux-x86--64-FCC624?style=for-the-badge&logo=linux&logoColor=black)
![MIT](https://img.shields.io/badge/License-MIT-green?style=for-the-badge)

A small terminal casino game for Linux written in C++23, built around in-game currency.

## Requirements

- Linux x86-64
- CMake 3.20+
- NASM
- A compiler with C++23 support (tested with GCC 16.2.1)

## Build

```bash
cmake -S . -B build
cmake --build build
./build/lyd
```

## Project structure

```
.
├── CMakeLists.txt      build configuration
├── compile_flags.txt   clangd flags
├── LICENSE             MIT license
├── README.md
├── include/
│   ├── Data.hpp                   PlayerData and Dialog
│   ├── Renderer/
│   │   ├── balance.h              balance output
│   │   ├── history.h              intro
│   │   ├── menu.h                 menu
│   │   └── splash.h               splash screen
│   ├── Tlib/
│   │   └── Tlib.h                 terminal helpers
│   └── io/
│       ├── GetInput.h             input
│       └── controller.h           menu selection handling
└── src/
    ├── ASMC/
    │   └── clear.asm              screen clear via syscall
    ├── Tlib/
    │   └── Tlib.cc
    ├── io/
    │   ├── GetInput.cc
    │   └── controller.cc
    ├── main/
    │   └── main.cc                entry point
    └── renderer/
        ├── balance.cc
        ├── history.cc
        ├── menu.cc
        └── splash.cc
```

## License

MIT — see [LICENSE](LICENSE).
