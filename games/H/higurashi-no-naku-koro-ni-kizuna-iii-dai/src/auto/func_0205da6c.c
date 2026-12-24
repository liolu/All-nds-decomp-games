#include "m2c.h"

extern M2C_UNK data_0210f1e0;
extern M2C_UNK data_0210f388;
extern M2C_UNK data_0210f390;

void func_0205da6c(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(&data_0210f1e0, s32 *, 0) = arg0;
    M2C_FIELD(&data_0210f1e0, s32 *, 4) = arg1;
    M2C_FIELD(&data_0210f1e0, s32 *, 8) = arg2;
    M2C_FIELD(&data_0210f390, s8 *, 5)  = 2;
    M2C_FIELD(&data_0210f388, s8 *, 5)  = 1;
}
