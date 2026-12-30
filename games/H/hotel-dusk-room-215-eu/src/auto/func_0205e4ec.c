#include "m2c.h"

extern M2C_UNK data_02100ee8;

void func_0205e4ec(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(&data_02100ee8, s32 *, 0x50) = 0xF6;
    if (arg1 == M2C_FIELD(arg0, s32 *, 0x118)) {
        M2C_FIELD(arg0, s32 *, 0x11C) = arg2;
    }
    M2C_FIELD(&data_02100ee8, s32 *, 0x50) = 0;
}
