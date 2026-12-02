// See the LICENSE file for license information.

#include <unistd.h>

#include "Tlib/Tlib.h"

void
Tlib::Tclear() {
    write(1, "\033[2J\033[H", 7 );
}
