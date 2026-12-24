#include "m2c.h"

s32 func_020628b8(s32 arg0) {
    u32 *var_r0;

    if (arg0 != 0) {
        var_r0 = (u32 *) 0x04001000;
    } else {
        var_r0 = (u32 *) 0x04000000;
    }
    return ((u32) *var_r0 >> 8) & 0x1F;
}
