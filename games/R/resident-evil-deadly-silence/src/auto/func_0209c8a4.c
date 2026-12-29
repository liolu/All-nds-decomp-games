/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

s32 func_0209c840(u8, u32);

s32 func_0209c8a4(s32 x, s32 y, s32 step) {
    u32 i;
    u32 offset = 0;

    for (offset = 0, i = 0; i < 4; i++) {
        if (func_0209c840(x + offset, y) != 0) {
            return y + (x + offset) * 2;
        }
        if (func_0209c840(x - offset, y) != 0) {
            return y + (x - offset) * 2;
        }
        offset += step;
    }
    return -1;
}
