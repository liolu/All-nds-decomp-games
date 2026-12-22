#include "m2c.h"

s32 func_020a8560();                             /* extern */

u8 func_020a3060(u8 *arg0) {
    u8 var_r0;

    if (func_020a8560((u32) (*arg0 << 0x1A) >> 0x1A) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
