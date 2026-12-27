#include "m2c.h"

M2C_UNK func_02013f90(void *, void *, M2C_UNK);     /* extern */
M2C_UNK func_0201f21c(void *, M2C_UNK, s8, M2C_UNK); /* extern */
M2C_UNK func_0211b0b4(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_020545a0(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s8 *, 0x16A);
    if (temp_r2 == 0) {
        func_0211b0b4(arg0 + 0x2C, 1, 0);
        M2C_FIELD(arg0, s8 *, 0x16A) = 1;
        return;
    } else if (temp_r2 == 1) {
        if (M2C_FIELD(arg0, u8 *, 0x43) == 0) {
            M2C_FIELD(arg0, s8 *, 0x16A) = 2;
        }
        return;
    } else if (temp_r2 == 2) {
        func_0201f21c(arg0, 0x33, M2C_FIELD(arg0, s8 *, 0x168), 0x20);
        func_02013f90(arg0 + 0x18, arg0, 2);
        M2C_FIELD(arg0, s32 *, 0x1C) = 0x3800;
        M2C_FIELD(arg0, s32 *, 0x20) = 0x4000;
        M2C_FIELD(arg0, s8 *, 0x28)  = 2;
        M2C_FIELD(arg0, s8 *, 0x16A) = 3;
        return;
    } else if (temp_r2 == 3 && M2C_FIELD(arg0, u8 *, 0x43) == 0) {
        func_0211b0b4(arg0 + 0x2C, 0, 0);
        M2C_FIELD(arg0, s8 *, 0x16A) = 4;
    }
}
