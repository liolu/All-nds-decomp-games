#include "m2c.h"

extern M2C_UNK data_02270120;

void func_0208926c(s32 arg0, s16 arg1) {
    M2C_FIELD(&data_02270120, s32 *, 0) = arg0;
    M2C_FIELD(&data_02270120, s16 *, 4) = arg1;
}
