/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020080a4(s32 *arg0) {
    s32 temp_r2;
    s32 var_r0;

    temp_r2 = *arg0;
    var_r0  = ((u32) (temp_r2 & 0x700000) >> 0x14) - ((u32) (0x03800000 & temp_r2) >> 0x17);
    if (var_r0 < 0) {
        var_r0 = 0 - var_r0;
    }
    return var_r0;
}
