#include <print>
#include <unistd.h>

#include "io/getinputcoin.h"
#include "io/makebid.h"
#include "Tlib/Tlib.h"
#include "Games/coin.h"
#include "Data.hpp"

extern "C" int cmpwin(int coinresult, int* money, int * bid, int userguess);

void 
animate(int coinresult);

void 
coingame(PlayerData &PD)
{
    if (makebid(PD) != 0) {return;}
    if (getcoininput(PD.coinget) != 0) { return; }
    int coingamble = Tlib::TRandom(0, 1);

    animate(coingamble);

    if (cmpwin(coingamble, &PD.Money, &PD.bid, PD.coinget) != 0) { /* TODO loss message */ }
    else { /* TODO WIN MESSAGE */  }
}


void 
animate(int coinresult)
{
    const char* n[2] = {"0","1"};

    Tlib::Tclear();

    for (int c = 0; c < 10; c++)
    {
        
        int select = Tlib::TRandom(0,1);
        std::println("{}\n", n[select]);
        sleep(1);
    }
    std::println("{}\n", coinresult);
    sleep(1);
}
