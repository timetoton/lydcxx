# 🎰 lyd

![C++23](https://img.shields.io/badge/C%2B%2B-23-0A7BDC?style=for-the-badge&logo=cplusplus&logoColor=white&labelColor=0A7BDC)
![C](https://img.shields.io/badge/C-5C7CFA?style=for-the-badge&logo=c&logoColor=white&labelColor=5C7CFA)
![ASM](https://img.shields.io/badge/ASM-NASM-F76707?style=for-the-badge&labelColor=F76707)
![GCC](https://img.shields.io/badge/GCC-16.2.1-9C36B5?style=for-the-badge&labelColor=9C36B5)
![CMake](https://img.shields.io/badge/CMake-3.20%2B-1C9ED8?style=for-the-badge&logo=cmake&logoColor=white&labelColor=1C9ED8)
![Linux](https://img.shields.io/badge/Linux-x86--64-FCC624?style=for-the-badge&logo=linux&logoColor=black&labelColor=FCC624)
![MIT](https://img.shields.io/badge/License-MIT-2F9E44?style=for-the-badge&labelColor=2F9E44)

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
│   ├── Games/
│   │   └── slots.h                slots game stub
│   ├── Renderer/
│   │   ├── balance.h              balance output
│   │   ├── getcolorforbalance.h   balance color selection
│   │   ├── history.h              intro
│   │   ├── menu.h                 menu
│   │   ├── splash.h               splash screen
│   │   └── TerminalColorANSI.h    ANSI color constants
│   ├── Tlib/
│   │   └── Tlib.h                 terminal helpers
│   └── io/
│       ├── controller.h           menu selection handling
│       ├── GetInput.h             input
│       └── makebid.h              bet placement
└── src/
    ├── ASMC/
    │   └── clear.asm              screen clear via syscall
    ├── Tlib/
    │   └── Tlib.cc
    ├── io/
    │   ├── controller.cc
    │   ├── GetInput.cc
    │   └── makebid.cc
    ├── main/
    │   └── main.cc                entry point
    └── renderer/
        ├── balance.cc
        ├── getcolorforbalance.cc
        ├── history.cc
        ├── menu.cc
        └── splash.cc
```

## License

MIT — see [LICENSE](LICENSE).
