#include "vga.h"

char keymap[128] = {
        0, 27, '1', '2', '3', '4',
        '5', '6', '7', '8', '9', '0',
};

char keyboard_read() {
    char c = keymap[0]; // 简化
    return c;
}