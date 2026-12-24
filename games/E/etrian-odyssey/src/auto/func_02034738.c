#include "m2c.h"

extern M2C_UNK func_02034790;
extern M2C_UNK func_020347e0;
extern M2C_UNK func_02034b54;
extern M2C_UNK func_02034cb8;
extern M2C_UNK func_0203500c;

void func_02034738(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0xC0;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_02034b54;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_020347e0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_02034cb8;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_0203500c;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_02034790;
}
