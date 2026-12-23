/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204f6a0(); /* extern */

void func_0204f670(s32 arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 spC;
    s32 sp8;
    u32 var_r4;

    sp8    = arg2;
    spC    = arg3;
    var_r4 = 1;
loop_1:
    func_0204f6a0(arg0, arg1, sp8, spC, arg4, var_r4);
    if (*arg1 != 0x40) {
        var_r4 += 1;
        if (var_r4 < 5U) {
            goto loop_1;
        }
    }
}
