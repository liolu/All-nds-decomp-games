#include "m2c.h"

extern M2C_UNK data_020bdf4c;
extern M2C_UNK data_020bf30c;

void func_0204edac(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020bf30c;
    M2C_FIELD(arg0, s8 *, 8)          = 0;
    M2C_FIELD(arg0, s8 *, 0x10)       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_020bdf4c;
    M2C_FIELD(arg0, s32 *, 0x18)      = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x20)      = 0;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    M2C_FIELD(arg0, s32 *, 0x28)      = arg1;
    M2C_FIELD(arg0, s32 *, 0x2C)      = arg2;
    M2C_FIELD(arg0, s8 *, 0x30)       = 0;
}
