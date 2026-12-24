#include "m2c.h"

extern M2C_UNK func_020b692c;
extern M2C_UNK func_020b6a14;
extern M2C_UNK func_020b6bf4;
extern M2C_UNK func_020b6e78;
extern M2C_UNK func_020b7184;

void func_020b68d4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x74;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_020b6bf4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_020b6a14;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_020b6e78;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_020b7184;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_020b692c;
}
