#include "m2c.h"

extern M2C_UNK data_020b6164;

void func_020405ec(void) {
    M2C_FIELD(&data_020b6164, volatile s32 *, 8) = (s32) (M2C_FIELD(&data_020b6164, volatile s32 *, 8) + 1);
    if (M2C_FIELD(&data_020b6164, volatile s32 *, 8) == 1) {
        M2C_FIELD(&data_020b6164, volatile s32 *, 4) = 0;
    }
}
