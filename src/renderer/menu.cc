// See the LICENSE file for license information.

#include <print>
#include <string_view>
#include <iterator>
    
#include "Renderer/menu.h"

void
menu()
{
    static std::string_view tobj[] = {"1. Slots", "2. Exit"};

    for (size_t index = 0; index < std::size(tobj); index++)
    {
        std::println("{}", tobj[index]);
    }
}
