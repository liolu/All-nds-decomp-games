/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208255c(); /* extern */

void func_020825a0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp14;
    s32 sp10;
    u32 var_r4;

    sp10   = arg1;
    sp14   = arg2;
    var_r4 = 0;
    do {
        func_0208255c(arg0, sp10, var_r4, sp14, var_r4, arg3, var_r4, arg4);
        var_r4 += 1;
    } while (var_r4 < 0x10U);
}
