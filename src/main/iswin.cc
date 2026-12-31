#include "main/iswin.h"
#include "Data.hpp"

extern "C" bool  asmiswin(int * money, bool * state);

bool
iswin(PlayerData & PData)
{
    bool value = asmiswin(&PData.Money, &PData.gamestate);
    return value;
}
