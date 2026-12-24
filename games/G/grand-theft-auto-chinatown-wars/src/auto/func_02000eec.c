/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02158b9c;
extern M2C_UNK func_020013b8;

void func_02000eec(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_02158b9c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_020013b8;
    M2C_FIELD(arg0, s32 *, 0x10)     = 0;
    M2C_FIELD(arg0, s32 *, 0x14)     = 0;
    M2C_FIELD(arg0, s32 *, 0x18)     = 0;
    M2C_FIELD(arg0, s32 *, 4)        = 0;
}
