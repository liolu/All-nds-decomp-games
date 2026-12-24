#include "m2c.h"

extern M2C_UNK func_0203b650;
extern M2C_UNK func_0203b830;
extern M2C_UNK func_0203b900;
extern M2C_UNK func_0203ba08;
extern M2C_UNK func_0203c2c4;

void func_0203b5f8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x1C;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_0203b900;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_0203b830;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_0203ba08;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_0203c2c4;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_0203b650;
}
