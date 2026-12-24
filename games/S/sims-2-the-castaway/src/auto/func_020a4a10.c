#include "m2c.h"

s32 func_02073ed0();                                /* extern */
s32 func_0207454c();                                /* extern */

s32 func_020a4a10(void *arg0) {
    s32 var_r0;
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 0x20);
    if (!(temp_r0 & 1) || !(temp_r0 & 2)) {
        return 0;
    }
    if (!(temp_r0 & 4)) {
        return 0;
    }
    if (func_0207454c() == 0) {
        return 1;
    }
    if (func_02073ed0() == 0) {
        var_r0 = 2;
    } else {
        var_r0 = 3;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = var_r0;
    M2C_FIELD(arg0, u16 *, 0x20) = (u16) (M2C_FIELD(arg0, u16 *, 0x20) & ~4);
    return 0;
}
