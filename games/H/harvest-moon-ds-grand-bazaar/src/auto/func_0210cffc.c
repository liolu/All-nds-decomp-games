#include "m2c.h"

M2C_UNK func_020c55ac();                    /* extern */
s32 func_020c5654();                             /* extern */
extern M2C_UNK data_0215389c;
extern M2C_UNK data_02279d24;

s32 func_0210cffc(void) {
    s32 temp_r4;
    s32 temp_r5;

    if ((u32) M2C_FIELD(&data_0215389c, u32 *, 4) >= 0x20U) {
        return -1;
    }
    temp_r5 = M2C_FIELD(&data_02279d24, s32 *, 4);
    temp_r4 = func_020c5654(temp_r5);
    func_020c55ac(temp_r5, M2C_FIELD(&data_0215389c, u32 *, 4));
    return temp_r4;
}
