#include "m2c.h"

extern M2C_UNK data_020d191c;
extern M2C_UNK data_020d1944;

void func_020602cc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d1944;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d191c;
    M2C_FIELD(arg0, s8 *, 8)       = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg2;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg3;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
}
