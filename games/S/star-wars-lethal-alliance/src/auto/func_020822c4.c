#include "m2c.h"

extern M2C_UNK data_020de9ac;
extern M2C_UNK data_020e197c;

void func_020822c4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020de9ac;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e197c;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
}
