#include "m2c.h"
s32 func_02004f44();
s32 func_02004f84();
M2C_UNK func_02004fc4();
M2C_UNK func_02004ff4();
s32 func_020086c8();
M2C_UNK func_020c46fc();
s32 func_ov000_01ffc0f4();
M2C_UNK func_ov000_01ffc100();
M2C_UNK func_ov000_01ffc114();
s32 func_ov000_01ffc148();
s32 func_ov000_01ffc218();

s32 func_020089cc(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5) {
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r0;
    s32 var_r8;

    temp_r5 = func_020086c8(arg0, arg1, 1, arg3, arg4, 0);
    var_r8  = func_02004f44(0x10);
    if (var_r8 != 0) {
        var_r8 = func_ov000_01ffc0f4();
    }
    temp_r6 = func_ov000_01ffc148(var_r8, temp_r5);
    temp_r0 = func_02004f84();
    func_ov000_01ffc114(var_r8, temp_r0, temp_r5);
    do {

    } while (func_ov000_01ffc218(var_r8, 0x10000) == 0);
    func_02004ff4(temp_r5);
    if (var_r8 != 0) {
        func_ov000_01ffc100(var_r8);
        func_02004fc4(var_r8);
    }
    func_020c46fc(temp_r0, temp_r6);
    *arg5 = temp_r6;
    return (s32) (temp_r0);
}
