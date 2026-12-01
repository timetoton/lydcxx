cmake_minimum_required(VERSION 3.20)

project(lyd LANGUAGES CXX VERSION 0.1.0)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Экспорт compile_commands.json для clangd и других LSP-клиентов
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# По умолчанию собираем в Debug, если тип сборки не задан
if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Debug CACHE STRING "Build type" FORCE)
endif()

add_executable(lyd
    src/main/main.cc
    src/renderer/splash.cc
)

target_include_directories(lyd PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_options(lyd PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)
