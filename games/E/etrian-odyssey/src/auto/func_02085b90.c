#include "m2c.h"

extern M2C_UNK func_02085d00;
extern M2C_UNK func_02086020;
extern M2C_UNK func_020860e8;
extern M2C_UNK func_020862ec;
extern M2C_UNK func_020864e8;

void func_02085b90(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x48;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_020860e8;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_02086020;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_020862ec;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_020864e8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_02085d00;
}
