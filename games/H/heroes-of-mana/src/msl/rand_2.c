#include "m2c.h"

extern u32 random_next;

s32 rand(void) {
    u32 next;

    next        = (random_next * 0x41C64E6D) + 0x3039;
    random_next = next;
    return 0x7FFF & (next >> 0x10);
}
