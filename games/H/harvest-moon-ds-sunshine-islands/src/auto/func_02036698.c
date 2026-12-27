#include "m2c.h"

extern M2C_UNK data_0214d900;

void func_02036698(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&data_0214d900, s32 *, 0xD64) = (s32) (arg0 << 0xC);
    M2C_FIELD(&data_0214d900, s32 *, 0xD68) = (s32) (arg2 << 0xC);
    M2C_FIELD(&data_0214d900, s32 *, 0xD6C) = (s32) (arg1 << 0xC);
    M2C_FIELD(&data_0214d900, s32 *, 0xD70) = (s32) (arg3 << 0xC);
}
