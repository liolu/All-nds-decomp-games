/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02141558;
extern M2C_UNK data_02141570;

void func_0205363c(void *arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02141570;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02141558;
    M2C_FIELD(arg0, s16 *, 8)      = arg2;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg1;
}
