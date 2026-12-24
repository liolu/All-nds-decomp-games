#include "m2c.h"

extern M2C_UNK func_020962f4;
extern M2C_UNK func_02096518;
extern M2C_UNK func_02096544;
extern M2C_UNK func_020966f0;
extern M2C_UNK func_02096814;

void func_0209629c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x14C;
    M2C_FIELD(arg0, s32 *, 4)         = 2;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_02096544;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_02096518;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_020966f0;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_02096814;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_020962f4;
}
