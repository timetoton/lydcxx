#include <print>
#include <unistd.h>

#include "io/makebid.h"
#include "Tlib/Tlib.h"

#include "Games/slots.h"

extern "C" int cmpjackpot(int data, int* m);


void
slots(PlayerData &PD)
{
  int p = 9;
  int GambleRandom = Tlib::TRandom(100, 777);
  if (makebid(PD) != 0) { return; }
  
  std::println("[ {} ] [ {} ] [ {} ]", GambleRandom / 100, (GambleRandom / 10) % 10, GambleRandom % 10);
  if (cmpjackpot(p, &PD.Money) == 0 ) {std::println("a"); }
  
  sleep(3);
}

