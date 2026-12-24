/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov000_021ffeb4();
void func_ov000_022003d4();
void func_ov000_0220033c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;
    s32 var_r5_2;

    spC    = arg0;
    sp10   = arg2;
    sp14   = arg3;
    var_r4 = 0;
    var_r5 = arg0 + 0x5C0;
loop_1:
    if (arg1 == func_ov000_021ffeb4(var_r5)) {
        func_ov000_022003d4(spC + 0x5C0 + (var_r4 * 0x10), var_r4, arg1, sp10, sp14, (s32) arg4, (s32) arg5);
        return;
    }
    var_r4 += 1;
    var_r5 += 0x10;
    if (var_r4 >= 0x15) {
        var_r4_2 = 0;
        var_r5_2 = spC + 0x5C0;
    loop_5:
        if (func_ov000_021ffeb4(var_r5_2) == -1) {
            func_ov000_022003d4(spC + 0x5C0 + (var_r4_2 * 0x10), var_r4_2, arg1, sp10, sp14, (s32) arg4, (s32) arg5);
            return;
        }
        var_r4_2 += 1;
        var_r5_2 += 0x10;
        if (var_r4_2 >= 0x15) {
            return;
        }
        goto loop_5;
    }
    goto loop_1;
}
