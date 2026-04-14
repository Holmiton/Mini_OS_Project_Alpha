#include "memory.h"

static unsigned int free_mem = 0x100000; // 1MB后

void memory_init() {
    // nothing
}

void* kmalloc(unsigned int size) {
    void* addr = (void*)free_mem;
    free_mem += size;
    return addr;
}