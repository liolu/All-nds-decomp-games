/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011320();       /* extern */

void func_020108e0(s32 arg0, void *arg1, s32 arg2) {
    s32 sp0;
    s32 var_r4;
    void *var_r5;

    sp0    = arg2;
    var_r4 = 0;
    var_r5 = arg1;
    do {
        if (M2C_FIELD(var_r5, s32 *, 0x1C) != 0x9C) {
            func_02011320(arg0, arg1, var_r4, sp0);
        }
        var_r4 += 1;
        var_r5 += 0x18;
    } while (var_r4 < 5);
}
