// See the LICENSE file for license information.

#include <print>
#include <unistd.h>

#include "io/GetInput.h"
#include "io/makebid.h"
#include "Data.hpp"


int
makebid(PlayerData& PData)
{
    std::println("Place a bet: ");
    GetInput(PData.bid);
    if (PData.bid <= 0 or PData.bid > PData.Money) { PData.bid = 0; std::println("You cannot place such a bet:  {} \n", PData.bid); 
        return 1;
    }

    PData.Money -= PData.bid;
    return 0;
}
