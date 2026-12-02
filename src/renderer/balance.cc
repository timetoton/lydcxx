// See the LICENSE file for license information.

#include <print>
#include <string>

#include "Renderer/balance.h"
#include "Renderer/TerminalColorANSI.h"
#include "Renderer/getcolorforbalance.h"


void
Balance(int money)
{
    std::string CG = getcolorforbalance(money);

    std::println("Balance: {}{}{}\n", CG ,money, ANSI_RESET);
}
