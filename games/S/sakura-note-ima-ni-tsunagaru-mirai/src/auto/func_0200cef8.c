#include "m2c.h"

s32 func_0200e9d0();
s32 func_0200e9a4();
s32 func_0200f5e8();
void func_0200e9e4();
s32 func_0200e9b8();
s32 func_0200cef8(s32 arg0, s32 arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 temp_r0;
    s32 var_r0;

    if (arg3 != 0) {
        var_r0 = func_0200e9d0();
    } else {
        var_r0 = func_0200e9a4();
    }
    temp_r0 = func_0200f5e8(arg0, arg1);
    if (temp_r0 == 0) {
        if (arg2 != 0) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = (s16) arg0;
    }
    if (arg3 != 0) {
        func_0200e9e4(var_r0);
    } else {
        func_0200e9b8(var_r0);
    }
    return temp_r0;
}
