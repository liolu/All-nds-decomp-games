#include "m2c.h"

extern M2C_UNK func_02078d3c;
extern M2C_UNK func_02078f5c;
extern M2C_UNK func_020790dc;
extern M2C_UNK func_020791e0;
extern M2C_UNK func_02079844;

void func_02078ac0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x11C;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_020790dc;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_02078f5c;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_020791e0;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_02079844;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_02078d3c;
}
