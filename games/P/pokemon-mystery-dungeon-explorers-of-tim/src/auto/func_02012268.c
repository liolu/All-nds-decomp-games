#include "m2c.h"

extern M2C_UNK data_0229f438;

void func_02012268(void) {
    if ((s32) M2C_FIELD(&data_0229f438, s16 *, 2) > 0) {
        M2C_FIELD(&data_0229f438, s16 *, 2) = (s16) (M2C_FIELD(&data_0229f438, s16 *, 2) - 1);
    }
    if ((s32) M2C_FIELD(&data_0229f438, s16 *, 0) > 0) {
        M2C_FIELD(&data_0229f438, s16 *, 0) = (s16) (M2C_FIELD(&data_0229f438, s16 *, 0) - 1);
    }
}
