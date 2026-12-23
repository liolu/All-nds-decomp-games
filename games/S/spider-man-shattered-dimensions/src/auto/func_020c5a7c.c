/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_021358a4;

void func_020c5a7c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021358a4;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0x14;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0x14;
}
