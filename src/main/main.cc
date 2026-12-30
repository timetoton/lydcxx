// See the LICENSE file for license information.

#include <cstring>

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
main(int argc, char * argv[])
{
    PlayerData Data = {.Money = 1000, .input = 0, .bid = 0, .coinget = 0, .gamestate = true};


    if (argc > 1 && std::strcmp(argv[1], "--skip") == 0 )
    {
        /* nothing */
    } else { PlayHistory(); }
    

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
