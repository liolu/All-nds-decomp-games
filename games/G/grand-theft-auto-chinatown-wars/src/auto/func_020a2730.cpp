/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020a24a0(...);
s32 func_02092d98(...);
void func_020b4040(...);
void func_020a6a8c(...);
void func_020b400c(...);
void func_020a6c10(...);
extern M2C_UNK data_0215a888;

void func_020a2730(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8[2];
    s32 sp0[2];
    M2C_UNK **var_r1;
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    temp_r0 = (s32) (func_02092d98(func_020a24a0(arg1), arg2));
    var_r4  = (s32) (0);
    var_r5  = (s32) (0);
    if (temp_r0 != 0) {
        func_020b4040((s32) sp8, temp_r0);
        var_r4 = (s32) (1);
        var_r1 = (M2C_UNK **) (sp8);
    } else {
        func_020a6a8c((s32) sp0);
        var_r5          = (s32) (1);
        (*(s32 **) sp0) = &data_0215a888;
        var_r1          = (M2C_UNK **) (sp0);
    }
    func_020b400c(arg0, (s32) var_r1);
    if (var_r5 != 0) {
        func_020a6c10((s32) sp0);
    }
    if (var_r4 != 0) {
        func_020a6c10((s32) sp8);
    }
}
}
