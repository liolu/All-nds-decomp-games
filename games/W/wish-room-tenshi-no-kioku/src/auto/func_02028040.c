#include "m2c.h"

M2C_UNK func_0200a798();                   /* extern */
M2C_UNK func_02097140();              /* extern */
s32 func_0209a510();                          /* extern */
M2C_UNK func_0209a9ac();                      /* extern */
M2C_UNK func_020bedfc();       /* extern */
M2C_UNK func_020c33c8();                            /* extern */
extern M2C_UNK data_020ff148;
extern M2C_UNK data_02104738;

s32 func_02028040(void *arg0) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        func_0209a9ac(arg0 + 4);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x30) == 0x93) {
        temp_r0 = func_0209a510(arg0 + 4);
        if (temp_r0 == 0xFF) {
            var_r5 = 2;
        } else if (temp_r0 > 0) {
            var_r5 = 2;
            func_020bedfc(0x04000050, 0x3F, -0x10);
            func_020bedfc(0x04001050, 0x3F, -0x10);
            func_020c33c8();
            func_020c33c8();
            func_02097140(&data_02104738, (s16) temp_r0);
            func_0200a798(&data_020ff148);
        }
    }
    return var_r5;
}
