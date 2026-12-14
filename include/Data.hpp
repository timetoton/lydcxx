// See the LICENSE file for license information.

#pragma once

#include <string_view>

struct PlayerData {
    int Money;
    int input;
    int bid;
    int coinget;
    bool gamestate;
};

struct Dialog {
    std::string_view text;
    int ms;
};
