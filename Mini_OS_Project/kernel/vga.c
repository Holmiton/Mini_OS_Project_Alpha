#include "vga.h"

#define VGA_MEMORY (char*)0xB8000

int cursor = 0;

void vga_clear() {
    for (int i = 0; i < 80 * 25 * 2; i++) {
        VGA_MEMORY[i] = 0;
    }
    cursor = 0;
}

void vga_print_char(char c) {
    VGA_MEMORY[cursor++] = c;
    VGA_MEMORY[cursor++] = 0x07;
}

void vga_print(const char* str) {
    while (*str) {
        if (*str == '\n') {
            cursor += (160 - cursor % 160);
        } else {
            vga_print_char(*str);
        }
        str++;
    }
}