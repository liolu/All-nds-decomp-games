#include "m2c.h"

M2C_UNK func_02093600();                    /* extern */
s32 func_020936a8();                             /* extern */
extern M2C_UNK data_020c798c;
extern M2C_UNK data_021d4680;

s32 func_0207fe70(void) {
    s32 temp_r4;
    s32 temp_r5;

    if ((u32) M2C_FIELD(&data_020c798c, u32 *, 4) >= 0x20U) {
        return -1;
    }
    temp_r5 = M2C_FIELD(&data_021d4680, s32 *, 4);
    temp_r4 = func_020936a8(temp_r5);
    func_02093600(temp_r5, M2C_FIELD(&data_020c798c, u32 *, 4));
    return temp_r4;
}
