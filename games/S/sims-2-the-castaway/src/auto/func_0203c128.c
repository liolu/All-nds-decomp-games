#include "m2c.h"

extern M2C_UNK data_020b95a4;

void func_0203c128(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b95a4;
    M2C_FIELD(arg0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 0xC)    = 0;
    M2C_FIELD(arg0, s16 *, 0xE)    = 0x3C;
    M2C_FIELD(arg0, s32 *, 0x10)   = 5;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
}
