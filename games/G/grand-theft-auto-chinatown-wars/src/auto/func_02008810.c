/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008d88();
void func_020088d4();
s32 func_01ff9590();
s32 func_0200a89c();
void func_02009640();
extern M2C_UNK data_021716b8;

s32 func_02008810(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u16 arg5, u16 arg6) {
    s32 sp10;
    s32 spC;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;

    spC     = arg0;
    sp10    = arg3;
    temp_r0 = func_02008d88(arg0, arg1);
    temp_r4 = arg2 * 4;
    if (*(s32 *) ((s8 *) temp_r0 + temp_r4) != 0) {
        func_020088d4(spC, arg1, arg2);
    }
    var_r0 = func_01ff9590((s32) &data_021716b8, 0x94);
    if (var_r0 != 0) {
        var_r0 = func_0200a89c(var_r0, arg1, arg2, sp10, arg4, (s32) arg5, (s32) arg6);
    }
    *(s32 *) ((s8 *) temp_r0 + temp_r4) = var_r0;
    func_02009640(*(s32 *) ((s8 *) temp_r0 + temp_r4), 1);
    return *(s32 *) ((s8 *) temp_r0 + temp_r4);
}
