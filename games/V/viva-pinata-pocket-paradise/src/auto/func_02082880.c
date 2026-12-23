/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02077b4c();               /* extern */
s32 func_02088240();                        /* extern */
extern M2C_UNK data_020cecc0;

void func_02082880(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r3;

    temp_r0                               = func_02077b4c(arg0, 0, 0x1000);
    M2C_FIELD(&data_020cecc0, s32 *, 0xC) = temp_r0;
    temp_r2                               = temp_r0 - M2C_FIELD(&data_020cecc0, s32 *, 8);
    temp_r3                               = temp_r2 >> 0x1F;
    temp_r2_2                             = (temp_r2 ^ temp_r3) - temp_r3;
    if (temp_r2_2 != 0) {
        if (arg1 != 0) {
            M2C_FIELD(&data_020cecc0, s32 *, 0x10) = func_02088240(temp_r2_2, arg1 << 0xC);
            return;
        }
        M2C_FIELD(&data_020cecc0, s32 *, 0x10) = 0;
        M2C_FIELD(&data_020cecc0, s32 *, 8)    = temp_r0;
        M2C_FIELD(&data_020cecc0, s8 *, 0x14)  = 1;
        return;
    }
    M2C_FIELD(&data_020cecc0, s32 *, 0x10) = 0;
}
