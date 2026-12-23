/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205a900(); /* extern */
M2C_UNK func_02087164();                            /* extern */
M2C_UNK func_02087190();                            /* extern */
s32 func_020887a4();                                /* extern */
s32 func_02088a80();                       /* extern */
extern M2C_UNK data_020c42d8;
extern M2C_UNK data_020c4300;
extern M2C_UNK data_020c5f20;

void func_02086f2c(s32 arg0, s32 arg1) {
    s8 var_r1;
    s8 var_r1_2;

    M2C_FIELD(&data_020c42d8, s32 *, 0x1C) = arg1;
    if (func_020887a4() == 3) {
        M2C_FIELD(&data_020c42d8, s16 *, 4) = 0;
        if (func_0205a900(&data_020c4300, 0x3E8, M2C_FIELD(&data_020c42d8, s32 *, 8), arg0,
                          M2C_FIELD(&data_020c42d8, s32 *, 0x1C), 0) == 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        M2C_FIELD(&data_020c42d8, s8 *, 3) = var_r1;
        func_02087164();
        return;
    }
    if (func_020887a4() == 4) {
        M2C_FIELD(&data_020c42d8, s16 *, 4) = (s16) (1 << func_02088a80(&data_020c5f20));
        if (func_0205a900(&data_020c4300, 0x3E8, M2C_FIELD(&data_020c42d8, s32 *, 8), arg0,
                          M2C_FIELD(&data_020c42d8, s32 *, 0x1C), 0) == 0) {
            var_r1_2 = 1;
        } else {
            var_r1_2 = 0;
        }
        M2C_FIELD(&data_020c42d8, s8 *, 3) = var_r1_2;
        func_02087190();
    }
}
