/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004a80(); /* extern */
s32 func_02004b54();                        /* extern */
s32 func_02004b6c();                                /* extern */
M2C_UNK func_020b3538(); /* extern */
M2C_UNK func_020b3784();                   /* extern */
s32 func_020be2dc();                       /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;

void func_020ab4dc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {
    s32 sp10;
    s32 spC;
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r7;
    u32 var_r4;

    spC = arg1;
    func_020b3784(&data_021ebff0);
    func_020b3538(&data_021ebff0, arg2, arg3, arg4, arg5, 0);
    var_r4 = arg5 + func_020be2dc(&data_021ebfe9);
    if (var_r4 >= 7U) {
        var_r4 -= 7;
    }
    temp_r0 = func_02004b6c();
    sp10    = temp_r0;
    temp_r7 = func_02004b54(func_02004b6c(), arg2);
    temp_r5 = func_02004b54(func_02004b6c(), arg3);
    func_02004a80(temp_r0, spC, temp_r7, temp_r5, func_02004b54(func_02004b6c(), var_r4 + 0xE2), 0, 0);
}
