#include "m2c.h"

extern M2C_UNK data_020c9030;

void func_02051878(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0xD4) != arg1) {
        M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 0xD4);
    if (temp_r3 >= 0) {
        M2C_FIELD(arg0, s32 *, 0xE4) = (s32) * ((M2C_UNK *) ((s8 *) &data_020c9030 + (temp_r3 * 4)));
    }
    M2C_FIELD(arg0, s32 *, 0xD4) = arg1;
    temp_r2                      = (arg1 * 0x14) + M2C_FIELD(arg0, s32 *, 0xCC);
    if (M2C_FIELD(temp_r2, u8 *, 0x11) != 0) {
        *M2C_FIELD(temp_r2, s32 **, 8) = 0;
    }
}
