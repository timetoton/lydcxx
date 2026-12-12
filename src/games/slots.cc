#include <print>
#include <iostream>
#include <unistd.h>

#include "Renderer/TerminalColorANSI.h"

#include "io/makebid.h"
#include "Tlib/Tlib.h"

#include "Games/slots.h"

extern "C" int cmpjackpot(int data, int* m, int* bid);
int cmpcommon(int data, int & money, int bid, int is);

struct SlotsChance {
  float MAX_ROLL;
  int mult;
  int bonus;
  int symbol;
};

static constexpr SlotsChance Table[] = {
  { 0.001, 1337, 1337, 1337},
  { 30.5, 2, 2000, 5 },
  { 80.9, 0, 1000, 4},
  { 100, 0, 500, 3},
  { 200, 0, 300, 2},
};

void
slots(PlayerData &PD)
{
  if (makebid(PD) != 0 ) { return; }
  int jackpotroll = Tlib::TRandom(100, 777);
  if (cmpjackpot(jackpotroll, &PD.Money, &PD.bid) != 0)
  {
    std::println("Jackpot! [ 7 ] [ 7 ] [ 7 ]");
    sleep(3);
    return;
  }

  int basic_roll = Tlib::TRandom(0, 999);
  for (const auto& T: Table)
  {
    if (basic_roll < T.MAX_ROLL)
    {
      PD.Money += T.bonus + PD.bid * T.mult;
      for (int index = 0; index < 3; index++)
      {
          std::cout << " [ " << T.symbol << " ] " << std::flush; 
          sleep(1);
      }
      sleep(3);
      return;
    } 
  }

  std::println(" {} Unlucky!\n \n[ {} ] [ {} ] [ {} ] {}", ANSI_RED, jackpotroll / 100, (jackpotroll / 10) % 10, jackpotroll % 10, ANSI_RESET);
  sleep(3);
  return;
}

