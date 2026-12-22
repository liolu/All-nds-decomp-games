#include "m2c.h"

void *func_01ffa444();            /* extern */
M2C_UNK func_02007f8c();    /* extern */
s16 func_0207c8ec();                    /* extern */
s32 func_020e3580();                /* extern */
extern M2C_UNK data_0212da88;
extern M2C_UNK data_0212dba0;
extern s32 data_02168ff4;
extern s32 data_027e00c8;
extern s32 data_027e01d8;

void func_020e569c(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r0;

    temp_r4       = data_027e01d8;
    data_027e01d8 = data_027e00c8;
    temp_r0       = func_01ffa444(&data_0212da88, arg0);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0212dba0;
        M2C_FIELD(temp_r0, s32 *, 0x34)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x38)   = 0;
        M2C_FIELD(temp_r0, s8 *, 0x3C)    = 0;
        M2C_FIELD(temp_r0, s16 *, 0x3E)   = func_0207c8ec(0x2BF20, 0x3E8);
        M2C_FIELD(temp_r0, s8 *, 0x40)    = 0;
        data_02168ff4                     = func_020e3580(0x20, 0x20);
        func_02007f8c(temp_r0 + 0x41, 0, 0xA);
    }
    data_027e01d8 = temp_r4;
}
