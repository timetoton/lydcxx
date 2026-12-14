#include <print>
#include <unistd.h>

#include "io/GetInput.h"
#include "Renderer/TerminalColorANSI.h"
#include "io/getinputcoin.h"



int
getcoininput(int & coinget)
{
    std::println("сhoose a side of the coin.\n");
    std::println("0 = heads\n1 = tails.\n");
    std::println("{} CHOOSE!:  {}", ANSI_RED, ANSI_RESET);
    GetInput(coinget);
    if (coinget != 0 and coinget != 1) 
    {
        std::println("{} DID YOU THINK YOU COULD DECEIVE ME?\n {}", ANSI_RED, ANSI_RESET);
        sleep(2);
        return 1;
    }

    std::println("{} WELL THEN. LET’S SEE WHAT YOU GET {}", ANSI_RED, ANSI_RESET);
    sleep(1);
    return 0;
}
