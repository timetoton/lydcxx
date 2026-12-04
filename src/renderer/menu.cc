// See the LICENSE file for license information.

#include <print>
#include <string_view>
#include <iterator>
    
#include "Renderer/menu.h"

void
menu()
{
    static std::string_view tobj[] = {"1. Slots", "2. Exit"};
    size_t length = sizeof(tobj) / sizeof(tobj[0]);

    for (size_t index = 0; index < length; index++)
    {
        std::println("{}", tobj[index]);
    }
}
