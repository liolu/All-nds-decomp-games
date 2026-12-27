#include "m2c.h"

extern M2C_UNK data_02074c60;

void func_0203c128(s32 arg0) {
    M2C_FIELD(&data_02074c60, s32 *, 4) = (s32) (M2C_FIELD(&data_02074c60, s32 *, 4) & ~(1 << arg0));
}
