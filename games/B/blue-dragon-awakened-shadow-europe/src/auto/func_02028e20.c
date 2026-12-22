#include "m2c.h"

M2C_UNK func_020016f8();        /* extern */
extern M2C_UNK data_021059d4;
extern M2C_UNK data_02105a20;
extern M2C_UNK data_02105ad4;

M2C_UNK *func_02028e20(void) {
    if (!(M2C_FIELD(&data_021059d4, s32 *, 0xFC) & 8)) {
        func_020016f8(&data_02105a20, &data_02105ad4);
        M2C_FIELD(&data_021059d4, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_021059d4, s32 *, 0xFC) | 8);
    }
    return &data_02105ad4;
}
