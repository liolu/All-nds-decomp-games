#include "m2c.h"

void func_02079304(u8 *src, u8 *dst) {
    s32 i;
    s32 j;

    for (i = 0; i < 0x1800; i++) {
        for (j = 0; j < 8; j++) {
            *dst = *src << (7 - j);
            *dst = *dst >> 7;
            dst++;
        }
        src++;
    }
}
