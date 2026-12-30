#include "m2c.h"
s32 func_02004e98();
s32 func_02004ed8();
M2C_UNK func_02004f18();
M2C_UNK func_02004f48();
s32 func_0200861c();
M2C_UNK func_020c2944();
s32 func_ov000_01ffc230();
M2C_UNK func_ov000_01ffc23c();
M2C_UNK func_ov000_01ffc250();
s32 func_ov000_01ffc284();
s32 func_ov000_01ffc354();

s32 func_02008920(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5) {
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r0;
    s32 var_r8;

    temp_r5 = func_0200861c(arg0, arg1, 1, arg3, arg4, 0);
    var_r8  = func_02004e98(0x10);
    if (var_r8 != 0) {
        var_r8 = func_ov000_01ffc230();
    }
    temp_r6 = func_ov000_01ffc284(var_r8, temp_r5);
    temp_r0 = func_02004ed8();
    func_ov000_01ffc250(var_r8, temp_r0, temp_r5);
    do {

    } while (func_ov000_01ffc354(var_r8, 0x10000) == 0);
    func_02004f48(temp_r5);
    if (var_r8 != 0) {
        func_ov000_01ffc23c(var_r8);
        func_02004f18(var_r8);
    }
    func_020c2944(temp_r0, temp_r6);
    *arg5 = temp_r6;
    return (s32) (temp_r0);
}
