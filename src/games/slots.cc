#include <print>
#include <unistd.h>

#include "Renderer/TerminalColorANSI.h"

#include "io/makebid.h"
#include "Tlib/Tlib.h"

#include "Games/slots.h"

extern "C" int cmpjackpot(int data, int* m, int* bid);
int cmpcommon(int data, int & money, int bid, int is);


void
slots(PlayerData &PD)
{
  int GambleJackpot = Tlib::TRandom(100, 777);
  int GambleCommon = Tlib::TRandom(0, 1500);
  int issue = Tlib::TRandom(1, 2);
    
  if (makebid(PD) != 0) { return; }
  
  std::println("[ {} ] [ {} ] [ {} ]", GambleJackpot / 100, (GambleJackpot / 10) % 10, GambleJackpot % 10);
  
  if (cmpjackpot(GambleJackpot, &PD.Money, &PD.bid) == 0 ) { if (cmpcommon(GambleCommon, PD.Money, PD.bid, issue) != 0)
    { std::println(" {} Unlucky! looseer!11 {}\n", ANSI_RED, ANSI_RESET); } else { std::println("{} U lucky! {}", ANSI_GREEN, ANSI_RED); }  
   }  
  sleep(3);
}

int
cmpcommon(int data, int & money, int bid, int is)
{
  if (is == 2) { return 1; }
  
  if (data >= 1400) { money += 500 + bid * 5; }
  else if (data >= 900) { money += 300 + bid * 3; }
  else if (data >= 890) { money += 100 + bid * 2; }
  else { return 1; }
  return 0;
}

