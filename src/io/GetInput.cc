// See the LICENSE file for license information.

#include <iostream>
#include <limits>

#include "io/GetInput.h"

int
GetInput(int& DataInput)
{
    while (true)
    {
        if (std::cin >> DataInput) { return 0; }
        if (std::cin.eof()) {
            std::cerr << "i/o error";
            return 1;
        }

        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        return 1;

        continue;
    }
}
