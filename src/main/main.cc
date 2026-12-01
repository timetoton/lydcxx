#include <iostream>

#include "Renderer/splash.h"
#include "Renderer/balance.h"
#include "Renderer/menu.h"

#include "io/GetInput.h"

#include "Data.hpp"

int
main(void)
{
    PlayerData Data = {.Money = 1000, .input = 0};

    // TODO: rend system
    splash();
    Balance(Data.Money);
    menu();
    GetInput(Data.input);

    return 0;
}
