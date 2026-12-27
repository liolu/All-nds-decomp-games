#include "m2c.h"

extern M2C_UNK data_02272558;

void func_020a61f8(s32 arg0, u32 arg1, u32 arg2, s32 arg3, s32 arg4) {
    u32 temp_r3;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;

    if (arg1 < arg2) {
        temp_r1                      = (M2C_UNK *) ((s8 *) &data_02272558 + (arg0 * 8));
        M2C_FIELD(temp_r1, s32 *, 4) = (s32) ((M2C_FIELD(temp_r1, s32 *, 4) & ~0xFF0000) | 0x20000);
        return;
    }
    temp_r3 = arg2 + arg3;
    if (arg1 < temp_r3) {
        temp_r1_2                      = (M2C_UNK *) ((s8 *) &data_02272558 + (arg0 * 8));
        M2C_FIELD(temp_r1_2, s32 *, 4) = (s32) ((M2C_FIELD(temp_r1_2, s32 *, 4) & ~0xFF0000) | 0x30000);
        return;
    }
    if (arg1 < (u32) (arg4 + temp_r3)) {
        temp_r1_3                      = (M2C_UNK *) ((s8 *) &data_02272558 + (arg0 * 8));
        M2C_FIELD(temp_r1_3, s32 *, 4) = (s32) ((M2C_FIELD(temp_r1_3, s32 *, 4) & ~0xFF0000) | 0x50000);
        return;
    }
    temp_r1_4                      = (M2C_UNK *) ((s8 *) &data_02272558 + (arg0 * 8));
    M2C_FIELD(temp_r1_4, s32 *, 4) = (s32) ((M2C_FIELD(temp_r1_4, s32 *, 4) & ~0xFF0000) | 0x60000);
}
