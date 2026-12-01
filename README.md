# lyd

terminal casino game for linux. you play with game money. not real money. real money bad. game money good.

## what is this

i am linux user. we love terminal games. so i think why not make casino. it is simple. no GUI. just terminal colors ascii art and menu.

you start with 1000 game money. you can play games and win or lose. all money is virtual. no real bets. no real casino. just fun project.

## why

because terminal is best. it work on weak PC. it work over ssh. it look cool. also i want practice C++ and make small game with balance menu and casino logic.

## tech

- C++23
- CMake for build
- standard library only. no external dependencies
- ANSI escape codes for colors
- clangd for editor support

## build and run

need cmake and compiler with C++23 support

```
cmake -S . -B build
cmake --build build
./build/lyd
```

## status

work in progress. maybe 1 percent done. right now it show splash and balance and simple menu.

next plans:

- slots
- blackjack
- roulette
- save system

## structure

```
include/    headers
src/        source files
```
