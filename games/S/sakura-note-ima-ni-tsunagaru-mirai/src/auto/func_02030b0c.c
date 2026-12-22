#include "m2c.h"

extern M2C_UNK data_021b1b4c;

void func_02030b0c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&data_021b1b4c, s32 *, 0)   = arg0;
    M2C_FIELD(&data_021b1b4c, s32 *, 4)   = arg1;
    M2C_FIELD(&data_021b1b4c, s32 *, 8)   = (s32) (arg0 + arg2);
    M2C_FIELD(&data_021b1b4c, s32 *, 0xC) = (s32) (arg1 + arg3);
}
