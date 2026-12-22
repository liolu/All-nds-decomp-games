#include "m2c.h"

extern M2C_UNK data_0213d1d4;

void func_02037680(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_0213d1d4, s32 *, 4) = arg0;
    M2C_FIELD(&data_0213d1d4, s32 *, 0) = arg1;
}
