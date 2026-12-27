#include "m2c.h"

extern M2C_UNK data_ov002_021a38c8;

void func_ov002_02181334(void *arg0, s32 arg1, s8 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a38c8;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg1;
    M2C_FIELD(arg0, s8 *, 4)       = arg2;
    M2C_FIELD(arg0, s8 *, 5)       = 0;
    M2C_FIELD(arg0, s8 *, 6)       = 0;
    M2C_FIELD(arg0, s8 *, 7)       = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
}
