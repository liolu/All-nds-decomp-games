#include "m2c.h"

void *func_02062ca4();              /* extern */
M2C_UNK func_02062f04();                      /* extern */
s32 func_02086908();                        /* extern */
s32 func_02086b14();                        /* extern */
extern M2C_UNK data_022b54a0;
extern M2C_UNK data_022b7c2c;

s32 func_02062ab0(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0_3;
    u32 temp_r0_2;
    u32 var_r5;
    void *temp_r0;

    if (M2C_FIELD(&data_022b7c2c, u8 *, 4) == 0) {
        return -0x5A;
    }
    temp_r0 = func_02062ca4(arg0, 1);
    if (temp_r0 == NULL) {
        return -0x40;
    }
    M2C_FIELD(temp_r0, s8 *, 0x24)  = 0;
    temp_r0_2                       = func_02086b14(arg1 * 0x3E8, M2C_FIELD(&data_022b54a0, s16 *, 6)) << 0x10;
    M2C_FIELD(temp_r0, s32 *, 0x30) = 0;
    var_r5                          = temp_r0_2 >> 0x10;
    if (var_r5 == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
    } else {
        temp_r0_3 = 0 - M2C_FIELD(temp_r0, s32 *, 0x28);
        if (temp_r0_3 == 0) {
            var_r5 = 0;
        } else {
            M2C_FIELD(temp_r0, s32 *, 0x2C) = func_02086908(temp_r0_3, var_r5);
        }
    }
    M2C_FIELD(temp_r0, s16 *, 0x34) = (s16) var_r5;
    if (var_r5 != 0) {
        M2C_FIELD(temp_r0, s8 *, 0x12) = 1;
    } else {
        M2C_FIELD(temp_r0, s8 *, 9)    = 0;
        M2C_FIELD(temp_r0, s8 *, 0x12) = 0;
        func_02062f04(temp_r0);
    }
    return -1;
}
