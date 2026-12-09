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
  static const int victory_arrays[3] = {111, 222, 555};
  int GambleJackpot = Tlib::TRandom(100, 777);
  int GambleCommon = Tlib::TRandom(0, 1500);
  int issue = Tlib::TRandom(0, 1);
  
    
  if (makebid(PD) != 0) { return; }
  

  if (cmpjackpot(GambleJackpot, &PD.Money, &PD.bid) == 0 ) { if (cmpcommon(GambleCommon, PD.Money, PD.bid, issue) != 0)
    { std::println(" {} Unlucky! looseer!11 {}\n", ANSI_RED, ANSI_RESET);

      std::println("[ {} ] [ {} ] [ {} ]", GambleJackpot / 100, (GambleJackpot / 10) % 10, GambleJackpot % 10);
      
    } else { std::println("{} U lucky! {}", ANSI_GREEN, ANSI_RESET);
        int randomarray = Tlib::TRandom(0, 2);
        std::println("[ {} ] [ {} ] [ {} ]", victory_arrays[randomarray] / 100, (victory_arrays[randomarray] / 10) % 10, victory_arrays[randomarray] % 10);
    }  
   } else { std::println("[ {} ] [ {} ] [ {} ]", GambleJackpot / 100, (GambleJackpot / 10) % 10, GambleJackpot % 10); }
  sleep(3);
}

int
cmpcommon(int data, int & money, int bid, int is)
{
  if (is == 1) { return 1; }
  
  if (data >= 1400) { money += 500 + bid * 5; }
  else if (data >= 1350) { money += 300 + bid * 3; }
  else if (data >= 880) { money += 100 + bid * 2; }
  else { return 1; }
  return 0;
}

