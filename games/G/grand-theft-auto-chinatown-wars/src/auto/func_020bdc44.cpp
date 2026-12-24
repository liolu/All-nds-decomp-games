/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020bd934(...);
void func_020abc48(...);
void func_020a6a8c(...);
void func_020abc14(...);
void func_020a6c10(...);
extern M2C_UNK data_0215a888;
extern M2C_UNK data_02161b1c;

void func_020bdc44(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5, u8 arg6) {
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    M2C_UNK **var_r1;
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    (*(s32 *) sp1C) = 0xA;
    temp_r0         = (s32) (func_020bd934(arg2, arg3, (s32) arg4, (s32) arg5, sp1C, 0, (s32) arg6));
    var_r4          = (s32) (0);
    var_r5          = (s32) (0);
    if (temp_r0 != 0) {
        func_020abc48((s32) sp14, temp_r0);
        var_r4 = (s32) (1);
        var_r1 = (M2C_UNK **) (sp14);
    } else {
        func_020a6a8c((s32) spC);
        var_r5          = (s32) (1);
        (*(s32 **) spC) = &data_0215a888;
        var_r1          = (M2C_UNK **) (spC);
        (*(s32 **) spC) = &data_02161b1c;
    }
    func_020abc14(arg0, (s32) var_r1);
    if (var_r5 != 0) {
        func_020a6c10((s32) spC);
    }
    if (var_r4 != 0) {
        func_020a6c10((s32) sp14);
    }
}
}
