#include "m2c.h"

M2C_UNK func_0200a718();                   /* extern */
M2C_UNK func_02098a4c();              /* extern */
s32 func_0209bfb0();                          /* extern */
M2C_UNK func_0209c44c();                      /* extern */
M2C_UNK func_020bfcf4();       /* extern */
M2C_UNK func_020c2ec4();                            /* extern */
extern M2C_UNK data_020ff08c;
extern M2C_UNK data_02104afc;

s32 func_020289d8(void *arg0) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        func_0209c44c(arg0 + 4);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x30) == 0x94) {
        temp_r0 = func_0209bfb0(arg0 + 4);
        if (temp_r0 == 0xFF) {
            var_r5 = 2;
        } else if (temp_r0 > 0) {
            var_r5 = 2;
            func_020bfcf4(0x04000050, 0x3F, -0x10);
            func_020bfcf4(0x04001050, 0x3F, -0x10);
            func_020c2ec4();
            func_020c2ec4();
            func_02098a4c(&data_02104afc, (s16) temp_r0);
            func_0200a718(&data_020ff08c);
        }
    }
    return var_r5;
}
