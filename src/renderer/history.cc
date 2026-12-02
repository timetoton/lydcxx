// See the LICENSE file for license information.

#include <vector>

#include "Renderer/history.h"
#include "Tlib/Tlib.h"
#include "Data.hpp"

static const std::vector<Dialog> DdG = {
    {"I suppose there ought to be a story here, but, well, I haven’t come up with one yet—right?\n", 2},
    {"Sorry XDDD\n", 2}
};

void
PlayHistory()
{
    Tlib::Playdialog(DdG);
}

