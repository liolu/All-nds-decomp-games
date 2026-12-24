#include "m2c.h"

M2C_UNK func_0200a77c();                   /* extern */
M2C_UNK func_02097138();              /* extern */
s32 func_0209a508();                          /* extern */
M2C_UNK func_0209a9a4();                      /* extern */
M2C_UNK func_020beb10();       /* extern */
M2C_UNK func_020c30dc();                            /* extern */
extern M2C_UNK data_020fec48;
extern M2C_UNK data_021046b8;

s32 func_02027f60(void *arg0) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        func_0209a9a4(arg0 + 4);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x30) == 0x93) {
        temp_r0 = func_0209a508(arg0 + 4);
        if (temp_r0 == 0xFF) {
            var_r5 = 2;
        } else if (temp_r0 > 0) {
            var_r5 = 2;
            func_020beb10(0x04000050, 0x3F, -0x10);
            func_020beb10(0x04001050, 0x3F, -0x10);
            func_020c30dc();
            func_020c30dc();
            func_02097138(&data_021046b8, (s16) temp_r0);
            func_0200a77c(&data_020fec48);
        }
    }
    return var_r5;
}
