/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008d9c();
void func_0200892c();
s32 func_01ff9590();
s32 func_02009d34();
void func_02009640();
extern M2C_UNK data_021716b8;

s32 func_020087b8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5) {
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;

    sp8     = arg0;
    spC     = arg3;
    temp_r0 = func_02008d9c(arg0, arg1);
    temp_r4 = arg2 * 4;
    if (*(s32 *) ((s8 *) temp_r0 + temp_r4) != 0) {
        func_0200892c(sp8, arg1, arg2);
    }
    var_r0 = func_01ff9590((s32) &data_021716b8, 0x48);
    if (var_r0 != 0) {
        var_r0 = func_02009d34(var_r0, arg1, arg2, spC, (s32) arg4, (s32) arg5);
    }
    *(s32 *) ((s8 *) temp_r0 + temp_r4) = var_r0;
    func_02009640(*(s32 *) ((s8 *) temp_r0 + temp_r4), 1);
    return *(s32 *) ((s8 *) temp_r0 + temp_r4);
}
