#include "m2c.h"

extern M2C_UNK data_02283b20;

void func_0213387c(s32 arg0) {
    M2C_FIELD(&data_02283b20, s32 *, 4) = (s32) (M2C_FIELD(&data_02283b20, s32 *, 4) & ~(1 << arg0));
}
