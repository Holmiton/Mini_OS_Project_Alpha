#include "vga.h"

void shell_run() {
    char cmd[32];
    int i = 0;

    while (1) {
        char c = keyboard_read();
        if (c == '\n') {
            cmd[i] = 0;
            break;
        }
        cmd[i++] = c;
        vga_print_char(c);
    }

    if (cmd[0] == 'h') {
        vga_print("\nhello command\n");
    } else {
        vga_print("\nunknown\n");
    }
}