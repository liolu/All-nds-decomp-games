#include "m2c.h"

void add1_be8(u8 *counterEnd) {
    s32 remaining;
    u8 *ptr;
    u8 byteValue;

    ptr       = counterEnd;
    remaining = 8;
loop_1:
    ptr -= 1;
    byteValue = *ptr + 1;
    *ptr      = byteValue;
    if (byteValue != 0) {
        return;
    }
    remaining -= 1;
    if (remaining == 0) {
        return;
    }
    goto loop_1;
}
