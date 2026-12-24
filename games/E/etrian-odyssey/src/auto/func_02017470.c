#include "m2c.h"

extern M2C_UNK data_020e8590;

void func_02017470(s32 arg0) {
    M2C_FIELD(&data_020e8590, s32 *, 0x1C) = arg0;
    M2C_FIELD(&data_020e8590, s32 *, 0x20) = arg0;
    M2C_FIELD(&data_020e8590, s32 *, 0x24) = arg0;
    M2C_FIELD(&data_020e8590, s32 *, 0x28) = arg0;
}
