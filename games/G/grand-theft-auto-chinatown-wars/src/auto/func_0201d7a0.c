/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201d7a0(s32 arg0, s32 arg1) {
    s32 var_r3;
    s32 var_r4;
    s32 var_r5;

    if ((u32) arg1 >= 8U) {
        return 0;
    }
    var_r3 = 0;
    var_r4 = 0;
    var_r5 = arg0;
loop_3:
    if ((var_r3 == arg1) && (*(M2C_UNK *) var_r5 != 0)) {
        return *(s32 *) ((s8 *) arg0 + (var_r4 * 4));
    }
    if (*(M2C_UNK *) var_r5 != 0) {
        var_r3 += 1;
    }
    var_r4 += 1;
    var_r5 += 4;
    if (var_r4 >= 8) {
        return 0;
    }
    goto loop_3;
}
