#include <iostream>

#include "Renderer/splash.h"
#include "Renderer/balance.h"
#include "Renderer/menu.h"

#include "io/GetInput.h"
#include "io/controller.h"

#include "Tlib/Tlib.h"

#include "Data.hpp"

int
main(void)
{
    Tlib lib;
    PlayerData Data = {.Money = 1000, .input = 0, .gamestate = true};

    while (Data.gamestate)
    {
        lib.Tclear();
        splash();
        Balance(Data.Money);
        menu();
        GetInput(Data.input);
        controller(Data.input);
    }

    return 0;
}
