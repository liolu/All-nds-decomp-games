#include "m2c.h"

extern M2C_UNK data_02272070;

void func_0208f8b0(s32 arg0, s32 arg1) {
    if (M2C_FIELD(&data_02272070, s32 *, 4) != 0) {
        M2C_FIELD((M2C_FIELD(&data_02272070, s32 *, 4) + (arg0 << 6)), s32 *, 4) = arg1;
    }
}
