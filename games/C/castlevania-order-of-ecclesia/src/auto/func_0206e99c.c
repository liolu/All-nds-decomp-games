#include "m2c.h"

extern M2C_UNK data_020ffc58;

void func_0206e99c(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(&data_020ffc58, s32 *, 0x4CC) = arg0;
    M2C_FIELD(&data_020ffc58, s32 *, 0x4D0) = arg1;
    M2C_FIELD(&data_020ffc58, s32 *, 0x4D4) = arg2;
}
