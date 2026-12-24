#include "m2c.h"

extern M2C_UNK data_020bc894;
extern M2C_UNK data_020bc924;

void func_02072b8c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bc894;
    M2C_FIELD(arg0, s32 *, 4)      = 1;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bc924;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
}
