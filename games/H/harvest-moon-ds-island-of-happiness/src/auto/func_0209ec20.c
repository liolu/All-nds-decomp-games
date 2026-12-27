#include "m2c.h"

extern M2C_UNK data_0216b85c;

void func_0209ec20(s32 arg0) {
    M2C_FIELD(&data_0216b85c, s32 *, 0x10) = 2;
    M2C_FIELD(&data_0216b85c, s32 *, 8)    = arg0;
}
