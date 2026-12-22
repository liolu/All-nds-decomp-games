#include "m2c.h"

extern M2C_UNK data_022a6130;

void func_02043c20(s32 arg0) {
    s32 temp_r0;

    temp_r0                               = M2C_FIELD(&data_022a6130, s32 *, 0xC) + arg0;
    M2C_FIELD(&data_022a6130, s32 *, 0xC) = temp_r0;
    if (temp_r0 > 0x05F5E0FF) {
        M2C_FIELD(&data_022a6130, s32 *, 0xC) = 0x05F5E0FF;
    }
}
