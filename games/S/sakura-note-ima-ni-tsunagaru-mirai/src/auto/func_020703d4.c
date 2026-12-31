#include "m2c.h"

void func_0200dc40();
s32 func_02070334();
s32 func_020704a4();
void func_0206fb00();
s32 func_0206fa58();
void func_0200dcc4();
s32 func_020703d4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 var_r4;

    func_0200dc40(arg0);
    var_r4 = -1;
    if (func_02070334(arg0, arg1, arg4, arg5) == 1) {
        if (func_020704a4(arg0, arg1) == 1) {
            func_0206fb00(arg0, M2C_FIELD(arg1, s32 *, 0x10), 0);
        }
        var_r4 = func_0206fa58(arg0, arg2, arg5, arg3, arg6, arg7);
    }
    if (var_r4 != -1) {
        M2C_FIELD(arg1, s16 *, 0xC) = (s16) arg2;
        M2C_FIELD(arg1, s32 *, 0) = arg4;
        M2C_FIELD(arg1, s32 *, 4) = arg5;
        M2C_FIELD(arg1, s32 *, 0x10) = var_r4;
        M2C_FIELD(arg1, s32 *, 0x14) = arg6;
        M2C_FIELD(arg1, s32 *, 0x18) = arg7;
    }
    func_0200dcc4(arg0);
    return var_r4;
}
