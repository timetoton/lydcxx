// See the LICENSE file for license information.

#include <print>
#include <unistd.h>

#include "io/controller.h"

void
controller(int& DataInput)
{
    switch (DataInput)
    {   
        case 1:
            std::println("There’s supposed to be something here, but I haven’t done it yet.\n");
            for (;;);
            break;
        case 2:
            _exit(0);
        default:
            std::println("enter a valid value\n");
        }
}
