/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_020020b8();                        /* extern */
M2C_UNK func_02024a38();                /* extern */
M2C_UNK func_02025c68();                    /* extern */
s32 func_0202788c();                 /* extern */
M2C_UNK func_0205b714();                    /* extern */
extern s32 data_0207c668;
extern s32 data_0207c72c;
extern void *data_0207c804;
extern void *data_0207c808;

s32 func_02042d24(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r5;
    s32 var_r4;

    var_r4                    = 6;
    temp_r0                   = M2C_FIELD(arg0, s32 *, 4) - arg1;
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    if ((temp_r0 <= 0) || (func_0202788c(data_0207c804, 8) != 0) || (func_0202788c(data_0207c804, 1) != 0) ||
        (M2C_FIELD(data_0207c804, u8 *, 7) != 0)) {
        if (M2C_FIELD(data_0207c808, s32 *, 4) == 3) {
            if (M2C_FIELD(data_0207c808, u8 *, 0x2B4) == 0) {
                M2C_FIELD(arg0, s32 *, 0xC) = 2;
            } else {
                M2C_FIELD(arg0, s32 *, 0xC) = 0;
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0xC) = 3;
        }
        if (M2C_FIELD(data_0207c804, u8 *, 7) != 0) {
            func_02024a38(data_0207c668, 0);
        }
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((temp_r2 != 6) && (M2C_FIELD(arg0, s32 *, 8) == -0x10)) {
        var_r4 = temp_r2;
    }
    if ((M2C_FIELD(arg0, s32 *, 0xC) != 6) && (temp_r1 = M2C_FIELD(arg0, s32 *, 8), (temp_r1 >= -0x10))) {
        temp_r1_2                 = temp_r1 - 2;
        M2C_FIELD(arg0, s32 *, 8) = temp_r1_2;
        if (temp_r1_2 < -0x10) {
            M2C_FIELD(arg0, s32 *, 8) = -0x10;
        }
        func_02025c68(data_0207c72c, M2C_FIELD(arg0, s32 *, 8));
    } else {
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_r0_2 < 0) {
            temp_r0_3                 = temp_r0_2 + 2;
            M2C_FIELD(arg0, s32 *, 8) = temp_r0_3;
            if (temp_r0_3 > 0) {
                M2C_FIELD(arg0, s32 *, 8) = 0;
            }
            func_02025c68(data_0207c72c, M2C_FIELD(arg0, s32 *, 8));
        }
    }
    temp_r5   = func_020020b8(arg1, func_020020b8(0x1000, 0x3C000));
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x198);
    if (temp_r0_4 != 0) {
        func_0205b714(temp_r0_4, temp_r5);
    }
    temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x19C);
    if (temp_r0_5 != 0) {
        func_0205b714(temp_r0_5, temp_r5);
    }
    return var_r4;
}
