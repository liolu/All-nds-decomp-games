#include "m2c.h"

extern M2C_UNK data_0208f1f0;

void func_02072a08(void) {
    M2C_FIELD(&data_0208f1f0, s32 *, 0) = 0;
    M2C_FIELD(&data_0208f1f0, s32 *, 4) = (s32) M2C_FIELD(&data_0208f1f0, s32 *, 8);
}
