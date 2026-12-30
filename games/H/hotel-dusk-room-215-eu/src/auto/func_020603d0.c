#include "m2c.h"

extern M2C_UNK data_020ed360;
extern M2C_UNK data_020ed438;
extern M2C_UNK data_020f742c;
extern M2C_UNK data_020f7444;

void func_020603d0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ed360;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020ed438;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f742c;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020f7444;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x50)   = 0;
}
