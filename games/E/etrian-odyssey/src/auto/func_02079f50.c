#include "m2c.h"

extern M2C_UNK func_02079fa8;
extern M2C_UNK func_0207a2cc;
extern M2C_UNK func_0207a328;
extern M2C_UNK func_0207a440;
extern M2C_UNK func_0207a6d8;

void func_02079f50(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0xD8;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_0207a328;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_0207a2cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_0207a440;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_0207a6d8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_02079fa8;
}
