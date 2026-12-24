/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b6294();                             /* extern */
s32 func_020ba7a0();                                /* extern */
M2C_UNK func_020ba7dc();                    /* extern */

void func_020ba764(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 var_r4;
    s32 var_r5;

    sp0    = func_020ba7a0();
    var_r4 = 0;
    var_r5 = arg0 + 0x1F4;
loop_1:
    if (arg1 == func_020b6294(var_r5)) {
        func_020ba7dc(arg0 + 0x1F4 + (0x54 * var_r4), sp0);
        return;
    }
    var_r4 += 1;
    var_r5 += 0x54;
    if (var_r4 >= 5) {
        return;
    }
    goto loop_1;
}
