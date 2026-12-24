/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02158974;
extern M2C_UNK data_021589ec;

void func_02014e3c(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r2;
    s32 temp_r2_2;

    if (arg2 != 0) {
        temp_r2                      = M2C_FIELD(arg0, s32 *, 0x54) + 1;
        M2C_FIELD(arg0, s32 *, 0x54) = temp_r2;
        if (temp_r2 >= 2) {
            M2C_FIELD(arg0, s32 *, 0x54) = 0;
        }
        *((M2C_UNK *) ((s8 *) &data_02158974 + (M2C_FIELD(arg0, s32 *, 0x54) * 4))) = arg1;
        return;
    }
    temp_r2_2                    = M2C_FIELD(arg0, s32 *, 0x50) + 1;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r2_2;
    if (temp_r2_2 >= 4) {
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
    *((M2C_UNK *) ((s8 *) &data_021589ec + (M2C_FIELD(arg0, s32 *, 0x50) * 4))) = arg1;
}
