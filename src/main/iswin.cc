#include <print>
#include "main/iswin.h"

#include "Data.hpp"

#define WIN_M 2000000

bool
iswin(PlayerData & PData)
{
  if (PData.Money >= WIN_M) {
    PData.gamestate = false;
    /* TODO make history */
  } else if (PData.Money <= 0) { PData.gamestate = false; 
      std::println("You’re bankrupt! Looks like the cat will be held as collateral forever\n");
  }

  return !PData.gamestate;
}
