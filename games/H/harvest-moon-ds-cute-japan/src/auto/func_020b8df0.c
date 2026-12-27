#include "m2c.h"
s32 func_020b906c(s32, s32, s32, s32);
s32 func_020b8df0(s32 a0, s32 x, s32 y, s32 *out, s32 a4) {
    if (func_020b906c(a0, (x + 0x800) >> 12, y >> 12, a4)) {
        *out = 1;
        return 1;
    }
    if (func_020b906c(a0, x >> 12, (y + 0x700) >> 12, a4)) {
        *out = 2;
        return 1;
    }
    if (func_020b906c(a0, (x - 0x800) >> 12, y >> 12, a4)) {
        *out = 3;
        return 1;
    }
    if (func_020b906c(a0, x >> 12, (y - 0x900) >> 12, a4)) {
        *out = 0;
        return 1;
    }
    return 0;
}
