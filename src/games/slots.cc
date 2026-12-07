#include <print>
#include <unistd.h>

#include "io/makebid.h"
#include "Tlib/Tlib.h"

#include "Games/slots.h"

extern "C" int cmpjackpot(int data, int* m, int* bid);


void
slots(PlayerData &PD)
{
  int GambleRandom = Tlib::TRandom(100, 777);
  
  if (makebid(PD) != 0) { return; }
  
  std::println("[ {} ] [ {} ] [ {} ]", GambleRandom / 100, (GambleRandom / 10) % 10, GambleRandom % 10);
  
  if (cmpjackpot(GambleRandom, &PD.Money, &PD.bid) == 0 ) { std::println("Unlucky!"); }
  
  sleep(3);
}

