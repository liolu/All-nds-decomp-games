/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200ef50(s32 arg0, s32 arg1) {
    u32 var_r3;
    s32 var_r4;

    var_r3 = 0;
    var_r4 = arg0;
loop_1:
    if (*(M2C_UNK *) var_r4 == 0) {
        *(s32 *) ((s8 *) arg0 + (var_r3 * 4)) = arg1;
        M2C_FIELD(arg0, s32 *, 0x20) += 1;
        return arg0;
    }
    var_r3 += 1;
    var_r4 += 4;
    if (var_r3 >= 8U) {
        return arg0;
    }
    goto loop_1;
}
