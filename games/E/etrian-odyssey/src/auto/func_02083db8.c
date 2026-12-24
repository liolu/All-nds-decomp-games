#include "m2c.h"

extern M2C_UNK func_02083e14;
extern M2C_UNK func_02083e48;
extern M2C_UNK func_02083e7c;
extern M2C_UNK func_02083fb4;
extern M2C_UNK func_020843bc;

void func_02083db8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0xDD4;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_02083e7c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_02083e48;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_02083fb4;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_020843bc;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_02083e14;
}
