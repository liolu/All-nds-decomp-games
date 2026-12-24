#include "m2c.h"

extern M2C_UNK func_0207c604;
extern M2C_UNK func_0207c814;
extern M2C_UNK func_0207c840;
extern M2C_UNK func_0207c9ec;
extern M2C_UNK func_0207cb10;

void func_0207c5ac(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x128;
    M2C_FIELD(arg0, s32 *, 4)         = 2;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_0207c840;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_0207c814;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_0207c9ec;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_0207cb10;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_0207c604;
}
