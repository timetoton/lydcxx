// See the LICENSE file for license information.

#include <vector>

#include "Renderer/history.h"
#include "Tlib/Tlib.h"
#include "Data.hpp"

static const std::vector<Dialog> DdG = {
    {"*call*\n", 2},
    {"*call*\n", 4},
    {"*call*\n", 1},
    {"You: Yeah, I'm listening?\n", 3},
    {"Bank: You must pay off your debts totaling 2kkk\n", 3},
    {"Bank: Otherwise, we'll take your cat away >:(\n", 3},
    {"You: But I don't have that kind of money... \n", 3},
    {"bank: That's not our problem.\n", 3},
    {"*The call was dropped*\n", 3}

};

void
PlayHistory()
{
    Tlib::Playdialog(DdG);
}

