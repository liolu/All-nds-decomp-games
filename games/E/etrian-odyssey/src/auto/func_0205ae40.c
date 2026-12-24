#include "m2c.h"

extern M2C_UNK data_020d9034;
extern s32 data_020f0ce0;

s32 func_0205ae40(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&data_020d9034, s32 *, 0xC) = arg0;
    M2C_FIELD(&data_020d9034, s32 *, 0)   = arg1;
    M2C_FIELD(&data_020d9034, s32 *, 8)   = arg2;
    data_020f0ce0                         = arg3;
    return 1;
}
