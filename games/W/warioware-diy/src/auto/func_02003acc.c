/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u32 func_02003068();                             /* extern */
M2C_UNK func_02003314();                            /* extern */
extern M2C_UNK data_020c94a8;

s32 func_02003acc(void) {
    s32 temp_r0;
    u32 temp_r0_2;

    if ((M2C_FIELD(&data_020c94a8, s32 *, 0x28) == 5) || (M2C_FIELD(&data_020c94a8, s32 *, 0x28) & 0x80)) {
        M2C_FIELD(&data_020c94a8, s32 *, 0x28) = 5;
        return -1;
    }
    temp_r0_2                              = func_02003068(M2C_FIELD(&data_020c94a8, s32 *, 0x44));
    M2C_FIELD(&data_020c94a8, u32 *, 0x30) = temp_r0_2;
    if (!(temp_r0_2 & 0x80)) {
        temp_r0                                = (temp_r0_2 >> 2) & 3;
        M2C_FIELD(&data_020c94a8, s32 *, 0x2C) = temp_r0;
        return temp_r0;
    }
    func_02003314();
    M2C_FIELD(&data_020c94a8, s32 *, 0x28) = 0x85;
    return -1;
}
