#include "main/iswin.h"

#include "Data.hpp"

#define WIN_M 2000000

bool
iswin(PlayerData & PData)
{
  if (PData.Money >= WIN_M) {
    PData.gamestate = false;
  } else if (PData.Money <= 0) { PData.gamestate = false; }

  return !PData.gamestate;
}
