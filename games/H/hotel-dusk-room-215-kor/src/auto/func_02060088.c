#include "m2c.h"

extern M2C_UNK data_020ebd8c;
extern M2C_UNK data_020ebe3c;
extern M2C_UNK data_020f50e4;
extern M2C_UNK data_020f50fc;

void func_02060088(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ebd8c;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020ebe3c;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f50e4;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020f50fc;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x50)   = 0;
}
