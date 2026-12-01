#include <print>
#include <vector>
#include <string_view>

#include "Renderer/menu.h"

void
menu()
{
    static std::vector<std::string_view> tobj = {"1. Test", "2. Exit"};

    for (size_t index = 0; index <= tobj.size() - 1; index++)
    {
        std::println("{}", tobj[index]);
    }
}
