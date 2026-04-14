#include "vga.h"
#include "memory.h"

void kernel_main() {
    vga_clear();
    vga_print("Mini OS Booted!\n");

    memory_init();

    while (1) {
        vga_print("> ");
        shell_run();
    }
}