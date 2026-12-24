#include "m2c.h"

extern M2C_UNK func_020a7dc0;
extern M2C_UNK func_020a7df4;
extern M2C_UNK func_020a80bc;
extern M2C_UNK func_020a81d8;
extern M2C_UNK func_020a8954;

void func_020a7d68(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x154;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_020a80bc;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_020a7df4;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_020a81d8;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_020a8954;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_020a7dc0;
}
