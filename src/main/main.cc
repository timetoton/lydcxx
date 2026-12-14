// See the LICENSE file for license information.

#include "Renderer/splash.h"
#include "Renderer/balance.h"
#include "Renderer/menu.h"
#include "Renderer/history.h"

#include "io/GetInput.h"
#include "io/controller.h"

#include "main/iswin.h"

#include "Tlib/Tlib.h"

#include "Data.hpp"

int
main(void)
{
    PlayerData Data = {.Money = 1000, .input = 0, .bid = 0, .coinget = 0, .gamestate = true};

    PlayHistory();
    

    while (Data.gamestate)
    {
        Tlib::Tclear();
        splash();
        if (iswin(Data)) { continue;  }
        Balance(Data.Money);
        menu();
        GetInput(Data.input);
        controller(Data);
    }

    return 0;
}
