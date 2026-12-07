// See the LICENSE file for license information.

#pragma once

#include <vector>

#include "Data.hpp"

extern "C" void TClear();

class Tlib {
public:
    static void Tclear();
    static void Playdialog(const std::vector<Dialog> & DataDialog);
    static int TRandom(int min, int max);
};
