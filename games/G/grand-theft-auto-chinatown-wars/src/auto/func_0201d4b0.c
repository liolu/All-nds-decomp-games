/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

s32 func_0201d4b0(s32 arg0) {
    u32 var_r2;

    var_r2 = 0;
loop_1:
    if (M2C_FIELD((arg0 + var_r2), u8 *, 6) != 0) {
        return 1;
    }
    var_r2 += 1;
    if (var_r2 >= 8U) {
        return 0;
    }
    goto loop_1;
}
