/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201a7d4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 var_r1;

    temp_r4 = arg1 + (0x78 * arg2);
    var_r1  = 1;
    if (!(M2C_FIELD((arg0 + (temp_r4 >> 3)), u8 *, 0x2528) & (1 << (7 & temp_r4)))) {
        var_r1 = 0;
    }
    return var_r1;
}
