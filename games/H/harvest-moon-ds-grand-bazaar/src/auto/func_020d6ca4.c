#include "m2c.h"

extern M2C_UNK data_0227e24c;

void func_020d6ca4(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_0227e24c, s32 *, 0x18) = arg0;
    M2C_FIELD(&data_0227e24c, s32 *, 0x1C) = arg1;
}
