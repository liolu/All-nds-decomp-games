/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021454d8();
s32 func_02136ea8();
s32 func_02105d78(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r4;
    s32 var_r5;
    var_r5 = arg1;
    sp0    = arg0;
    var_r0 = func_021454d8(var_r5, 0);
    var_r4 = 0;
    sp4    = var_r0;
    if (arg2 > 0) {
    loop_2:
        temp_r0 = func_021454d8(var_r5, 0x2F);

        if (temp_r0 == 0) {
            return -1;
        }
        var_r4 += 1;
        var_r5 = temp_r0 + 1;
        if (var_r4 >= arg2) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    var_r0 = func_021454d8(var_r5, 0x2F);

    if (var_r0 == 0) {
        var_r0 = sp4;
    }
    if (var_r5 == var_r0) {
        return -1;
    }
    temp_r4 = var_r0 - var_r5;
    func_02136ea8(var_r5, sp0, temp_r4);
    *((s8 *) (((s8 *) sp0) + temp_r4)) = 0;
    return temp_r4;
}
