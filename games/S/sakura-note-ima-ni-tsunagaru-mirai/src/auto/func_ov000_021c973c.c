#include "m2c.h"

s32 func_ov000_021c2cc4();
void func_02057bb4();
void func_02057d34();
s32 func_0202d6b0();
s32 func_0206ec9c();
s32 func_ov000_021c973c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_ov000_021c2cc4(arg0, arg1, arg2, arg3, arg4);
    func_02057bb4(arg0, 0);
    func_02057d34(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x690) = 0;
    var_r0 = func_0202d6b0(0x34, -4);
    if (var_r0 != 0) {
        var_r0 = func_0206ec9c(var_r0);
    }
    M2C_FIELD(arg0, s32 *, 0x9B8) = var_r0;
    return temp_r4;
}
