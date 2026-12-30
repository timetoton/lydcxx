cmake_minimum_required(VERSION 3.20)

project(lyd LANGUAGES CXX VERSION 0.1.0)

enable_language(C ASM_NASM)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_ASM_NASM_FLAGS_DEBUG "-g -F dwarf")

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Debug CACHE STRING "Build type" FORCE)
endif()

add_executable(lyd
    src/main/main.cc
    src/renderer/splash.c
    src/renderer/balance.cc
    src/renderer/menu.cc
    src/renderer/history.cc
    src/renderer/getcolorforbalance.cc

    src/io/GetInput.cc
    src/io/controller.cc
    src/io/makebid.cc
    src/io/getinputcoin.cc
    src/main/iswin.cc
    
    src/Tlib/Tlib.cc
    src/ASMC/clear.asm
    src/ASMC/cmpjackpot.asm
    src/ASMC/cmpwincoin.asm
    src/ASMC/iswin.asm

    src/games/slots.cc
    src/games/coin.cc
)

target_include_directories(lyd PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_options(lyd PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)
