// See the LICENSE file for license information.

#pragma once

#define ANSI_ESC            "\033["
#define ANSI_CSI_END        "m"
#define ANSI_RESET          "\033[0m"

#define ANSI_BOLD           "\033[1m"
#define ANSI_DIM            "\033[2m"
#define ANSI_ITALIC         "\033[3m"
#define ANSI_UNDERLINE      "\033[4m"
#define ANSI_BLINK          "\033[5m"
#define ANSI_REVERSE        "\033[7m"
#define ANSI_HIDDEN         "\033[8m"
#define ANSI_STRIKETHROUGH  "\033[9m"

#define ANSI_BOLD_OFF           "\033[22m"
#define ANSI_DIM_OFF            "\033[22m"
#define ANSI_ITALIC_OFF         "\033[23m"
#define ANSI_UNDERLINE_OFF      "\033[24m"
#define ANSI_BLINK_OFF          "\033[25m"
#define ANSI_REVERSE_OFF        "\033[27m"
#define ANSI_HIDDEN_OFF         "\033[28m"
#define ANSI_STRIKETHROUGH_OFF  "\033[29m"

#define ANSI_FG_BLACK       "\033[30m"
#define ANSI_FG_RED         "\033[31m"
#define ANSI_FG_GREEN       "\033[32m"
#define ANSI_FG_YELLOW      "\033[33m"
#define ANSI_FG_BLUE        "\033[34m"
#define ANSI_FG_MAGENTA     "\033[35m"
#define ANSI_FG_CYAN        "\033[36m"
#define ANSI_FG_WHITE       "\033[37m"
#define ANSI_FG_DEFAULT     "\033[39m"

#define ANSI_BG_BLACK       "\033[40m"
#define ANSI_BG_RED         "\033[41m"
#define ANSI_BG_GREEN       "\033[42m"
#define ANSI_BG_YELLOW      "\033[43m"
#define ANSI_BG_BLUE        "\033[44m"
#define ANSI_BG_MAGENTA     "\033[45m"
#define ANSI_BG_CYAN        "\033[46m"
#define ANSI_BG_WHITE       "\033[47m"
#define ANSI_BG_DEFAULT     "\033[49m"

#define ANSI_FG_BRIGHT_BLACK    "\033[90m"
#define ANSI_FG_BRIGHT_RED      "\033[91m"
#define ANSI_FG_BRIGHT_GREEN    "\033[92m"
#define ANSI_FG_BRIGHT_YELLOW   "\033[93m"
#define ANSI_FG_BRIGHT_BLUE     "\033[94m"
#define ANSI_FG_BRIGHT_MAGENTA  "\033[95m"
#define ANSI_FG_BRIGHT_CYAN     "\033[96m"
#define ANSI_FG_BRIGHT_WHITE    "\033[97m"

#define ANSI_BG_BRIGHT_BLACK    "\033[100m"
#define ANSI_BG_BRIGHT_RED      "\033[101m"
#define ANSI_BG_BRIGHT_GREEN    "\033[102m"
#define ANSI_BG_BRIGHT_YELLOW   "\033[103m"
#define ANSI_BG_BRIGHT_BLUE     "\033[104m"
#define ANSI_BG_BRIGHT_MAGENTA  "\033[105m"
#define ANSI_BG_BRIGHT_CYAN     "\033[106m"
#define ANSI_BG_BRIGHT_WHITE    "\033[107m"

#define ANSI_BLACK      ANSI_FG_BLACK
#define ANSI_RED        ANSI_FG_RED
#define ANSI_GREEN      ANSI_FG_GREEN
#define ANSI_YELLOW     ANSI_FG_YELLOW
#define ANSI_BLUE       ANSI_FG_BLUE
#define ANSI_MAGENTA    ANSI_FG_MAGENTA
#define ANSI_CYAN       ANSI_FG_CYAN
#define ANSI_WHITE      ANSI_FG_WHITE
#define ANSI_BRIGHT_BLACK   ANSI_FG_BRIGHT_BLACK
#define ANSI_BRIGHT_RED     ANSI_FG_BRIGHT_RED
#define ANSI_BRIGHT_GREEN   ANSI_FG_BRIGHT_GREEN
#define ANSI_BRIGHT_YELLOW  ANSI_FG_BRIGHT_YELLOW
#define ANSI_BRIGHT_BLUE    ANSI_FG_BRIGHT_BLUE
#define ANSI_BRIGHT_MAGENTA ANSI_FG_BRIGHT_MAGENTA
#define ANSI_BRIGHT_CYAN    ANSI_FG_BRIGHT_CYAN
#define ANSI_BRIGHT_WHITE   ANSI_FG_BRIGHT_WHITE

#define ANSI_256_FG(n)      "\033[38;5;" #n "m"
#define ANSI_256_BG(n)      "\033[48;5;" #n "m"

#define ANSI_RGB_FG(r, g, b)    "\033[38;2;" #r ";" #g ";" #b "m"
#define ANSI_RGB_BG(r, g, b)    "\033[48;2;" #r ";" #g ";" #b "m"
