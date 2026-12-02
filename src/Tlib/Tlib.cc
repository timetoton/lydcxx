// See the LICENSE file for license information.

#include <unistd.h>
#include <vector>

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
