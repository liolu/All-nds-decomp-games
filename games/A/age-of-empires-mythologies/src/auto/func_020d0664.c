/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021412d0;
extern M2C_UNK data_02146fe0;

void func_020d0664(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021412d0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 1;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 1;
    M2C_FIELD(arg0, s32 *, 0x14)   = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02146fe0;
    M2C_FIELD(arg0, s8 *, 0x18)    = 1;
}
