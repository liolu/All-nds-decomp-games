#include "m2c.h"

extern M2C_UNK func_020bb0e0;
extern M2C_UNK func_020bb158;
extern M2C_UNK func_020bb248;
extern M2C_UNK func_020bb32c;

void func_020bb090(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x10;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_020bb158;
    M2C_FIELD(arg0, s32 *, 0xC)       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_020bb248;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_020bb32c;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_020bb0e0;
}
