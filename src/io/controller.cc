// See the LICENSE file for license information.

#include <print>
#include <unistd.h>

#include "io/controller.h"
#include "Games/slots.h"
#include "Games/coin.h"
#include <Data.hpp>

void
controller(PlayerData & PD)
{
    switch (PD.input)
    {   
        case 1:
            slots(PD);
            break;
        case 2:
            coingame(PD);
            break;
        case 3:
            _exit(0);
        default:
            std::println("enter a valid value\n");
    }
}
