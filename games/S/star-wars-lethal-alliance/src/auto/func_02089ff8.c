#include "m2c.h"

extern M2C_UNK data_020ec3b8;

void func_02089ff8(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020ec3b8, s32 *, 0xC)  = arg0;
    M2C_FIELD(&data_020ec3b8, s32 *, 0x10) = arg1;
    M2C_FIELD(&data_020ec3b8, s8 *, 0)     = 1;
}
