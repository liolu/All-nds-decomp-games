#include "m2c.h"

extern M2C_UNK data_0214f6ac;

void func_02036d70(s32 arg0) {
    M2C_FIELD(&data_0214f6ac, s32 *, 0x14) = arg0;
    M2C_FIELD(&data_0214f6ac, s32 *, 0x10) = 0;
}
