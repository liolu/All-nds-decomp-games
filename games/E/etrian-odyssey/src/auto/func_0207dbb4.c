#include "m2c.h"

extern M2C_UNK func_0207de10;
extern M2C_UNK func_0207e0a8;
extern M2C_UNK func_0207e430;
extern M2C_UNK func_0207e434;
extern M2C_UNK func_0207e438;

void func_0207dbb4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x2C;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_0207e430;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_0207e0a8;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_0207e434;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_0207e438;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_0207de10;
}
