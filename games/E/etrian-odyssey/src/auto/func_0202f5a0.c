#include "m2c.h"

extern M2C_UNK data_020ef8d0;

void func_0202f5a0(s8 arg0, s32 arg1) {
    M2C_FIELD(&data_020ef8d0, s8 *, 0xC)   = arg0;
    M2C_FIELD(&data_020ef8d0, s32 *, 0x10) = arg1;
}
