#include <print>
#include <unistd.h>
#include <utility>

#include "io/makebid.h"
#include "Tlib/Tlib.h"

#include "Games/slots.h"

extern "C" int cmpjackpot(int data, int* m, int* bid);
int cmpcommon(int data, int & money, int bid);


void
slots(PlayerData &PD)
{
  int GambleRandom = Tlib::TRandom(100, 777);
  
  if (makebid(PD) != 0) { return; }
  
  std::println("[ {} ] [ {} ] [ {} ]", GambleRandom / 100, (GambleRandom / 10) % 10, GambleRandom % 10);
  
  if (cmpjackpot(777, &PD.Money, &PD.bid) == 0 ) { if (cmpcommon(GambleRandom, PD.Money, PD.bid) != 0)
    { std::println("Unlucky!\n"); }  
   } 
  sleep(3);
}

int
cmpcommon(int data, int & money, int bid)
{
  if (data >= 700) { money += 500 + bid; }
  else if (data >= 500) { money += 300 + bid; }
  else if (data >= 400) { money += 100 + bid; }
  else { return 1; }
  return 0;
}

