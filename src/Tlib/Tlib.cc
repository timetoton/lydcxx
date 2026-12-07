// See the LICENSE file for license information.

#include <cstring>
#include <unistd.h>
#include <vector>
#include <random>

#include "Tlib/Tlib.h"
#include "Renderer/splash.h"

#include "Data.hpp"


void
Tlib::Tclear() {
    TClear();
}

void
Tlib::Playdialog(const std::vector<Dialog> &DataDialog)
{
    for (size_t index = 0; index < DataDialog.size(); index++)
    {
        Tclear();
        splash();
        write(1, DataDialog[index].text.data(), DataDialog[index].text.size());
        sleep(DataDialog[index].ms);
    }
}

int
Tlib::TRandom(int min, int max)
{
    std::random_device random_d;
    std::mt19937 gen(random_d());
    std::uniform_int_distribution<int> dist(min, max);
    int randomvalue = dist(gen);
    return randomvalue;
}
