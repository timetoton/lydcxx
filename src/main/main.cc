// See the LICENSE file for license information.

#include <iostream>

#include "Renderer/splash.h"
#include "Renderer/balance.h"
#include "Renderer/menu.h"
#include "Renderer/history.h"

#include "io/GetInput.h"
#include "io/controller.h"
#include "io/makebid.h"

#include "Tlib/Tlib.h"

#include "Data.hpp"

int
main(void)
{
    PlayerData Data = {.Money = 1000, .input = 0, .bid = 0, .gamestate = true};

    PlayHistory();
    makebid(Data);

    while (Data.gamestate)
    {
        Tlib::Tclear();
        splash();
        Balance(Data.Money);
        menu();
        GetInput(Data.input);
        controller(Data.input);
    }

    return 0;
}
