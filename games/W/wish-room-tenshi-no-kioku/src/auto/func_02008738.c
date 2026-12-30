#include "m2c.h"

s32 func_01ff9930();                /* extern */
s32 func_01ff99ac();                    /* extern */
s32 func_01ff99f0();                    /* extern */
s32 func_01ff9a30();                         /* extern */
s32 func_02004e98();                         /* extern */
M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_02004f48();                         /* extern */
s32 func_0200861c(); /* extern */
M2C_UNK func_0209a0c8(); /* extern */
M2C_UNK func_020c2944();                    /* extern */
s32 func_ov000_01ffc230();                          /* extern */
M2C_UNK func_ov000_01ffc23c();                   /* extern */
s32 func_ov000_01ffc250();         /* extern */
s32 func_ov000_01ffc354();              /* extern */
s32 func_ov000_01ffc3ac();                       /* extern */
extern M2C_UNK data_020e7974;
extern M2C_UNK data_020e7990;

s32 func_02008738(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r7;

    func_0209a0c8(&data_020e7974);
    temp_r7   = func_01ff9a30(arg2);
    temp_r0   = func_01ff9930(arg2, arg1);
    temp_r5   = func_01ff99ac(arg2, temp_r0);
    temp_r4_2 = func_01ff99f0(arg2, temp_r0);
    if (temp_r0 < 0) {
        return 0;
    }
    func_0209a0c8(&data_020e7990, arg1, temp_r0, temp_r4_2);
    temp_r5_2 = func_0200861c(arg0, temp_r7, 1, temp_r5, temp_r4_2, 0);
    var_r7    = func_02004e98(0x10);
    if (var_r7 != 0) {
        var_r7 = func_ov000_01ffc230();
    }
    temp_r6 = (s16) func_ov000_01ffc250(var_r7, 0, temp_r5_2);
    do {

    } while (func_ov000_01ffc354(var_r7, 0x10000) == 0);
    temp_r4 = func_ov000_01ffc3ac(var_r7);
    func_02004f48(temp_r5_2);
    if (var_r7 != 0) {
        func_ov000_01ffc23c(var_r7);
        func_02004f18(var_r7);
    }
    func_020c2944(temp_r4, temp_r6);
    return temp_r4;
}
