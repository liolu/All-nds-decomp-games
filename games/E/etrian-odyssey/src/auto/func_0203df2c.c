#include "m2c.h"

extern M2C_UNK func_0203df84;
extern M2C_UNK func_0203e11c;
extern M2C_UNK func_0203e120;
extern M2C_UNK func_0203e2a8;
extern M2C_UNK func_0203e618;

void func_0203df2c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x18;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_0203e120;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_0203e11c;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_0203e2a8;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_0203e618;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_0203df84;
}
