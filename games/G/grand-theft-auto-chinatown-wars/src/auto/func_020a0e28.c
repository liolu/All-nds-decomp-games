/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a0e28(s32 arg0, s32 arg1) {
    s32 temp_r3;
    u16 var_r4;

    var_r4 = 0;
loop_1:
    temp_r3 = var_r4 * 2;
    if (arg1 == *(u8 *) ((s8 *) arg0 + temp_r3)) {
        return arg0 + temp_r3;
    }
    var_r4 += 1;
    if ((u32) var_r4 >= 2U) {
        return 0;
    }
    goto loop_1;
}
