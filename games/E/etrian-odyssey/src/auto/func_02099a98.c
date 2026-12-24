#include "m2c.h"

extern M2C_UNK func_02099ae0;
extern M2C_UNK func_02099b4c;
extern M2C_UNK func_02099bd4;

void func_02099a98(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 6;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_02099b4c;
    M2C_FIELD(arg0, s32 *, 0xC)       = 0;
    M2C_FIELD(arg0, s32 *, 0x10)      = 0;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_02099bd4;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_02099ae0;
}
