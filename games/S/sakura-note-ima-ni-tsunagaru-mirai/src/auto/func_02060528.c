#include "m2c.h"

void func_0205881c();
s32 func_02060668();
void func_020606b0();
s32 func_0202d6b0();
s32 func_0206c144();
void func_0205841c();
void func_020583f8();
void *func_02060528(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, u16 arg5, u16 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10) {
    s32 sp14[3];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r8;

    func_0205881c(arg0, sp14);
    if ((arg1 != -1) && (func_02060668(arg0, arg1) != 0)) {
        func_020606b0(arg0, arg1);
    }
    if (arg7 != 0) {
        temp_r0 = func_0202d6b0(0x438, -4);
        var_r8 = temp_r0;
        if (var_r8 != 0) {
            var_r8 = func_0206c144(temp_r0, arg0, arg2, arg3, arg4, arg5, arg6, sp14, arg8);
        }
    } else {
        temp_r0_2 = func_0202d6b0(0x438, -4);
        var_r8 = temp_r0_2;
        if (var_r8 != 0) {
            var_r8 = func_0206c144(temp_r0_2, 0, arg2, arg3, arg4, arg5, arg6, sp14, arg8);
        }
    }
    M2C_FIELD(var_r8, s32 *, 0x410) = arg1;
    if (arg1 != -1) {
        M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x654) = var_r8;
    }
    func_0205841c(var_r8, 0, arg9);
    if (arg10 >= 0) {
        func_020583f8(var_r8, 0, arg10);
    }
    return (void *) var_r8;
}
