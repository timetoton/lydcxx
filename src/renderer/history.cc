// See the LICENSE file for license information.

#include <vector>

#include "Renderer/history.h"
#include "Tlib/Tlib.h"
#include "Data.hpp"

const std::vector<Dialog> DdG = {
    {"I suppose there ought to be a story here, but, well, I haven’t come up with one yet—right?\n", 5},
    {"Sorry XDDD\n", 5}
};

void
PlayHistory()
{
    Tlib::Playdialog(DdG);
}

