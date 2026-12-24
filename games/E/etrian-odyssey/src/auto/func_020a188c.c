#include "m2c.h"

extern M2C_UNK func_020a18e4;
extern M2C_UNK func_020a1a6c;
extern M2C_UNK func_020a1b3c;
extern M2C_UNK func_020a1c18;
extern M2C_UNK func_020a248c;

void func_020a188c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x7C;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_020a1b3c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_020a1a6c;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_020a1c18;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_020a248c;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_020a18e4;
}
