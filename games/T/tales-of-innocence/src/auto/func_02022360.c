/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02022360(s32 arg0, s32 arg1) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0xC;
    var_r5 = arg0 + 0x30;
loop_1:
    if ((s32) M2C_FIELD(var_r5, s32 *, 0x3F8) >= 0xC) {
        M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3F8)   = var_r4;
        M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x3F8) = arg1;
    } else {
        var_r4 += 1;
        var_r5 += 4;
        if (var_r4 < 0x18) {
            goto loop_1;
        }
    }
    return arg0 + 0x38 + (0x28 * M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3F8));
}
