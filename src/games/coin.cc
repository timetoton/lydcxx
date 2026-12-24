#include <cstdio>
#include <print>
#include <unistd.h>

#include "io/getinputcoin.h"
#include "Tlib/Tlib.h"
#include "Games/coin.h"
#include "Renderer/TerminalColorANSI.h"
#include "Data.hpp"

extern "C" int COMPAREWIN(int coinresult, int* money, int userguess);

void 
animate(int coinresult);

void 
coingame(PlayerData &PD)
{
    if (getcoininput(PD.coinget) != 0) { return; }
    int coingamble = Tlib::TRandom(0, 1);

    animate(coingamble);

    if (COMPAREWIN(coingamble, &PD.Money, PD.coinget) != 0) { std::println("{} HAHAHAHAHA, TOO BAD FOR YOU! \n {}", ANSI_RED, ANSI_RESET); sleep(2); }
    else { std::println("{} you are too lucky ( \n {}", ANSI_RED, ANSI_RESET); sleep(2); }
}


void 
animate(int coinresult)
{
    const char* n[2] = {"0","1"};

    Tlib::Tclear();

    for (int c = 0; c < 1000; c++)
    {
        
        int select = Tlib::TRandom(0,1);
        std::print("{}", n[select]); std::fflush(stdout);
        usleep(10000); 
    }
    std::println("\n{} {} {}\n",ANSI_RED, coinresult, ANSI_RESET);
    sleep(1);
}
