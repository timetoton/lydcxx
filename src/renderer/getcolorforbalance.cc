// See the LICENSE file for license information.

#include "Renderer/getcolorforbalance.h"
#include "Renderer/TerminalColorANSI.h"

#include <string>

std::string
getcolorforbalance(int Money)
{
    if (Money <= 500 ) { return ANSI_RED; }
    else {
        return ANSI_GREEN;
    }


    return ANSI_GREEN;
}
