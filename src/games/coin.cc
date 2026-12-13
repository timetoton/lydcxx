
#include "io/makebid.h"
#include "Tlib/Tlib.h"
#include "Games/coin.h"
#include "Data.hpp"

extern "C" int cmpwin(int coinresult, int* money, int * bid);

void 
coingame(PlayerData &PD)
{
    if (makebid(PD) != 0) {return;}
    int coingamble = Tlib::TRandom(1, 6);
    if (cmpwin(coingamble, &PD.Money, &PD.bid) != 0) { /* TODO loss message */ }
    else { /* TODO WIN MESSAGE */  }
}
