#include "m2c.h"

M2C_UNK func_0200a844();                   /* extern */
M2C_UNK func_02098ae8();              /* extern */
s32 func_0209c04c();                          /* extern */
M2C_UNK func_0209c4e8();                      /* extern */
M2C_UNK func_020c0bb4();       /* extern */
M2C_UNK func_020c5208();                            /* extern */
extern M2C_UNK data_02102128;
extern M2C_UNK data_02107b98;

s32 func_02028ffc(void *arg0) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        func_0209c4e8(arg0 + 4);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x30) == 0x94) {
        temp_r0 = func_0209c04c(arg0 + 4);
        if (temp_r0 == 0xFF) {
            var_r5 = 2;
        } else if (temp_r0 > 0) {
            var_r5 = 2;
            func_020c0bb4(0x04000050, 0x3F, -0x10);
            func_020c0bb4(0x04001050, 0x3F, -0x10);
            func_020c5208();
            func_020c5208();
            func_02098ae8(&data_02107b98, (s16) temp_r0);
            func_0200a844(&data_02102128);
        }
    }
    return var_r5;
}
