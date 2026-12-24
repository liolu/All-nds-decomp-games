#include "m2c.h"

extern M2C_UNK func_0209faa8;
extern M2C_UNK func_0209fe1c;
extern M2C_UNK func_0209fee8;
extern M2C_UNK func_0209ffac;

void func_0209fa58(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x24;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_0209fee8;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_0209fe1c;
    M2C_FIELD(arg0, s32 *, 0x10)      = 0;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_0209ffac;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_0209faa8;
}
