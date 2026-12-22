#include "m2c.h"

extern M2C_UNK func_02009994;

void func_02009820(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0xA)       = arg1;
    M2C_FIELD(arg0, s8 *, 0xC)        = 0;
    M2C_FIELD(arg0, s8 *, 0xD)        = 0;
    M2C_FIELD(arg0, s8 *, 0xE)        = 0;
    M2C_FIELD(arg0, s8 *, 0xF)        = 0;
    M2C_FIELD(arg0, s32 *, 0x10)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &func_02009994;
    M2C_FIELD(arg0, s8 *, 8)          = 1;
}
