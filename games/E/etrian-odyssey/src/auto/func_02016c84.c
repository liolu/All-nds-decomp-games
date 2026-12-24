#include "m2c.h"

extern M2C_UNK data_020e8e24;

void func_02016c84(s32 arg0) {
    if (M2C_FIELD(&data_020e8e24, s32 *, 4) != 0) {
        return;
    }
    M2C_FIELD(&data_020e8e24, s32 *, 8)   = 1;
    M2C_FIELD(&data_020e8e24, s32 *, 0)   = arg0;
    M2C_FIELD(&data_020e8e24, s32 *, 4)   = 1;
    M2C_FIELD(&data_020e8e24, s8 *, 0xD)  = 1;
    M2C_FIELD(&data_020e8e24, s8 *, 0x10) = 0;
}
