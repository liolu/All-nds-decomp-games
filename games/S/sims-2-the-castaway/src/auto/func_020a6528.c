#include "m2c.h"

extern M2C_UNK data_020bdb44;

void func_020a6528(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bdb44;
    M2C_FIELD(arg0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 6)      = 0x3C;
    M2C_FIELD(arg0, s32 *, 8)      = 5;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 1;
}
