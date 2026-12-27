#include "m2c.h"

extern M2C_UNK data_02259384;
extern M2C_UNK data_022595ac;

void func_020335cc(s32 arg0) {
    *((M2C_UNK *) ((s8 *) &data_022595ac + (M2C_FIELD(&data_02259384, s32 *, 0x210) * 4))) = arg0;
    M2C_FIELD(&data_02259384, s32 *, 0x210) = (s32) (M2C_FIELD(&data_02259384, s32 *, 0x210) + 1);
}
