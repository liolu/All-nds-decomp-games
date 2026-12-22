#include "m2c.h"

extern M2C_UNK data_020d8cdc;
extern M2C_UNK data_020e19f0;

void func_02081780(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d8cdc;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e19f0;
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 0xFA);
}
