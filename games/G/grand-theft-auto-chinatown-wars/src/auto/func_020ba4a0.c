/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b6294();                             /* extern */
u32 func_020b6298();                             /* extern */
M2C_UNK func_020b629c();                         /* extern */
M2C_UNK func_020ba55c();     /* extern */

void func_020ba4a0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    u32 var_r7;

    sp8    = arg1;
    var_r6 = -1;
    var_r7 = 0;
    sp4    = arg0;
    spC    = arg2;
    sp10   = arg3;
    sp18   = -1;
    sp14   = -1;
    var_r4 = 0;
    var_r5 = arg0 + 0x1F4;
loop_1:
    if (sp8 == func_020b6294(var_r5)) {
        sp14 = var_r4;
    } else {
        if ((var_r6 == -1) && (func_020b6294(var_r5) == -1)) {
            var_r6 = var_r4;
        } else if (func_020b6298(var_r5) > var_r7) {
            var_r7 = func_020b6298(var_r5);
            sp18   = var_r4;
        }
        var_r4 += 1;
        var_r5 += 0x54;
        if (var_r4 < 5) {
            goto loop_1;
        }
    }
    if (sp14 == -1) {
        if (var_r6 != -1) {
            sp14 = var_r6;
        } else if (sp18 != -1) {
            func_020b629c(sp4 + 0x1F4 + (0x54 * sp18));
            sp14 = sp18;
        }
    }
    if (sp14 < 5) {
        func_020ba55c(sp4 + 0x1F4 + (0x54 * sp14), sp8, spC, sp10, arg4);
    }
}
