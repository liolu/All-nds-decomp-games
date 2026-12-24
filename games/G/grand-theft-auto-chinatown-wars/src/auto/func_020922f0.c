/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020922f0(s32 arg0) {
    u8 var_r2;

    var_r2 = 0;
loop_1:
    if (*M2C_FIELD((arg0 + (var_r2 * 4)), s32 **, 0xC) == 0) {
        return 1;
    }
    var_r2 += 1;
    if ((u32) var_r2 >= 0xAU) {
        return 0;
    }
    goto loop_1;
}
