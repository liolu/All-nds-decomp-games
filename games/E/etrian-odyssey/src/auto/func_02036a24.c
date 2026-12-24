#include "m2c.h"

extern M2C_UNK func_02036a6c;
extern M2C_UNK func_02036af0;
extern M2C_UNK func_02036b10;

void func_02036a24(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 4;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_02036af0;
    M2C_FIELD(arg0, s32 *, 0xC)       = 0;
    M2C_FIELD(arg0, s32 *, 0x10)      = 0;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_02036b10;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_02036a6c;
}
