#include "Renderer/menu.h"
#include <stdio.h>
#include <string.h>
#include <unistd.h>


void 
menu(void)
{
    static const char * const tobj[] = {"1. Slots\n", "2. Coin-Toss\n", "3. Exit\n"};
    size_t length = sizeof(tobj) / sizeof(tobj[0]);

    for (size_t idx = 0; idx < length; idx++)
    {
        write(1,tobj[idx], strlen(tobj[idx]));
    }
}
