#include <iostream>

#include "Renderer/splash.h"
#include "Renderer/balance.h"
#include "Renderer/menu.h"

#include "io/GetInput.h"
#include "io/controller.h"

#include "Data.hpp"

int
main(void)
{
    PlayerData Data = {.Money = 1000, .input = 0, .gamestate = true};

    while (Data.gamestate == true)
    {
        splash();
        Balance(Data.Money);
        menu();
        GetInput(Data.input);
        controller(Data.input);
    }

    return 0;
}
