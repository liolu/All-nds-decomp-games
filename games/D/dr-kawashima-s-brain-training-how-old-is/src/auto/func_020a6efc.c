#include "m2c.h"

s32 func_020a6efc(void *arg0) {
    s32 var_r2;

    if (M2C_FIELD(arg0, u8 *, 0x10) == 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    return (var_r2 * 0x4C) + (M2C_FIELD(arg0, s32 *, 0xC) + 0x30);
}
