#include "m2c.h"

u32 func_0202a6dc();                    /* extern */

s32 func_0202c784(s32 *arg0) {
    u32 temp_r0;

    temp_r0 = func_0202a6dc(*arg0, 0x20);
    if (temp_r0 < 0x20U) {
        return 0;
    }
    return (temp_r0 - 0x20) & ~0x1F;
}
