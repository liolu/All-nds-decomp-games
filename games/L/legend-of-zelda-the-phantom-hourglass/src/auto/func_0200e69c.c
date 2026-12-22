#include "m2c.h"

extern M2C_UNK data_0205ace4;

void func_0200e69c(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_0205ace4, s32 *, 0) = arg0;
    M2C_FIELD(&data_0205ace4, s32 *, 4) = arg1;
}
