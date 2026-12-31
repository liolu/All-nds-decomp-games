#include "m2c.h"

s32 func_0200e9d0();
s32 func_0200e9a4();
void func_0200e9e4();
s32 func_0200e9b8();
s32 func_0200ce74(s32 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r0;

    if (arg0 != M2C_FIELD(arg1, u16 *, 4)) {
        return -2;
    }
    if (arg3 != 0) {
        var_r0 = func_0200e9d0();
    } else {
        var_r0 = func_0200e9a4();
    }
    M2C_FIELD(arg1, u16 *, 4) = 0U;
    if (arg2 != 0) {
        arg2();
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
    if (arg3 != 0) {
        func_0200e9e4(var_r0);
    } else {
        func_0200e9b8(var_r0);
    }
    return 0;
}
