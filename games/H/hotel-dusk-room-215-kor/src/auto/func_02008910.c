#include "m2c.h"
s32 func_02004e88();
s32 func_02004ec8();
M2C_UNK func_02004f08();
M2C_UNK func_02004f38();
s32 func_0200860c();
M2C_UNK func_020c249c();
s32 func_ov000_01ffc2f4();
M2C_UNK func_ov000_01ffc300();
M2C_UNK func_ov000_01ffc314();
s32 func_ov000_01ffc348();
s32 func_ov000_01ffc418();

s32 func_02008910(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5) {
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r0;
    s32 var_r8;

    temp_r5 = func_0200860c(arg0, arg1, 1, arg3, arg4, 0);
    var_r8  = func_02004e88(0x10);
    if (var_r8 != 0) {
        var_r8 = func_ov000_01ffc2f4();
    }
    temp_r6 = func_ov000_01ffc348(var_r8, temp_r5);
    temp_r0 = func_02004ec8();
    func_ov000_01ffc314(var_r8, temp_r0, temp_r5);
    do {

    } while (func_ov000_01ffc418(var_r8, 0x10000) == 0);
    func_02004f38(temp_r5);
    if (var_r8 != 0) {
        func_ov000_01ffc300(var_r8);
        func_02004f08(var_r8);
    }
    func_020c249c(temp_r0, temp_r6);
    *arg5 = temp_r6;
    return (s32) (temp_r0);
}
