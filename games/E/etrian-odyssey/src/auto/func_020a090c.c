#include "m2c.h"

extern M2C_UNK func_020a0964;
extern M2C_UNK func_020a0998;
extern M2C_UNK func_020a0b18;
extern M2C_UNK func_020a0d14;
extern M2C_UNK func_020a11e8;

void func_020a090c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x204;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_020a0b18;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_020a0998;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_020a0d14;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_020a11e8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_020a0964;
}
