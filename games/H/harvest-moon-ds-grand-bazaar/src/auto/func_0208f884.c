#include "m2c.h"

extern M2C_UNK data_02272070;

void func_0208f884(s32 arg0, s16 arg1, s16 arg2) {
    if (M2C_FIELD(&data_02272070, s32 *, 4) == 0) {
        return;
    }
    M2C_FIELD((M2C_FIELD(&data_02272070, s32 *, 4) + (arg0 << 6)), s16 *, 0x14) = arg1;
    M2C_FIELD((M2C_FIELD(&data_02272070, s32 *, 4) + (arg0 << 6)), s16 *, 0x16) = arg2;
}
