/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02048838(s32 arg0, s32 arg1) {
    s32 var_r2;
    s32 var_r4;

    var_r2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x140) != 0) {
        var_r4 = arg0;
    loop_2:
        if (arg1 == *(M2C_UNK *) var_r4) {
            M2C_FIELD(arg0, s32 *, 0x140) -= 1;
            *(s32 *) ((s8 *) arg0 + (var_r2 * 4)) = *(s32 *) ((s8 *) arg0 + (M2C_FIELD(arg0, s32 *, 0x140) * 4));
            *(s32 *) ((s8 *) arg0 + (M2C_FIELD(arg0, s32 *, 0x140) * 4)) = 0;
            return arg0;
        }
        var_r2 += 1;
        var_r4 += 4;
        if (var_r2 == M2C_FIELD(arg0, s32 *, 0x140)) {
            return arg0;
        }
        goto loop_2;
    }
    return arg0;
}
