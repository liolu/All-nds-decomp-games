#include "m2c.h"

s32 func_01ff9930();                /* extern */
s32 func_01ff99ac();                    /* extern */
s32 func_01ff99f0();                    /* extern */
s32 func_01ff9a30();                         /* extern */
s32 func_02004f44();                         /* extern */
M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_02004ff4();                         /* extern */
s32 func_020086c8(); /* extern */
M2C_UNK func_0209bc04(); /* extern */
M2C_UNK func_020c46fc();                    /* extern */
s32 func_ov000_01ffc0f4();                          /* extern */
M2C_UNK func_ov000_01ffc100();                   /* extern */
s32 func_ov000_01ffc114();         /* extern */
s32 func_ov000_01ffc218();              /* extern */
s32 func_ov000_01ffc270();                       /* extern */
extern M2C_UNK data_020ea4b4;
extern M2C_UNK data_020ea4d0;

s32 func_020087e4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r7;

    func_0209bc04(&data_020ea4b4);
    temp_r7   = func_01ff9a30(arg2);
    temp_r0   = func_01ff9930(arg2, arg1);
    temp_r5   = func_01ff99ac(arg2, temp_r0);
    temp_r4_2 = func_01ff99f0(arg2, temp_r0);
    if (temp_r0 < 0) {
        return 0;
    }
    func_0209bc04(&data_020ea4d0, arg1, temp_r0, temp_r4_2);
    temp_r5_2 = func_020086c8(arg0, temp_r7, 1, temp_r5, temp_r4_2, 0);
    var_r7    = func_02004f44(0x10);
    if (var_r7 != 0) {
        var_r7 = func_ov000_01ffc0f4();
    }
    temp_r6 = (s16) func_ov000_01ffc114(var_r7, 0, temp_r5_2);
    do {

    } while (func_ov000_01ffc218(var_r7, 0x10000) == 0);
    temp_r4 = func_ov000_01ffc270(var_r7);
    func_02004ff4(temp_r5_2);
    if (var_r7 != 0) {
        func_ov000_01ffc100(var_r7);
        func_02004fc4(var_r7);
    }
    func_020c46fc(temp_r4, temp_r6);
    return temp_r4;
}
