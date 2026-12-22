#include "m2c.h"

extern M2C_UNK data_022a3004;

void func_02020334(s32 arg0, void *arg1) {
    s32 temp_r2;

    temp_r2                   = (arg0 * 0xE4) + (s32) &data_022a3004;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(temp_r2, u8 *, 7) * 8);
    M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(temp_r2, u8 *, 6) * 8);
}
