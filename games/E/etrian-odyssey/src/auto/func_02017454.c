#include "m2c.h"

extern M2C_UNK data_020e8590;

void func_02017454(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&data_020e8590, s32 *, 0x1C) = arg0;
    M2C_FIELD(&data_020e8590, s32 *, 0x20) = arg1;
    M2C_FIELD(&data_020e8590, s32 *, 0x24) = arg2;
    M2C_FIELD(&data_020e8590, s32 *, 0x28) = arg3;
}
