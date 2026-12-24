#include "m2c.h"

extern M2C_UNK func_020410dc;
extern M2C_UNK func_020411bc;
extern M2C_UNK func_020412c8;
extern M2C_UNK func_020412f4;
extern M2C_UNK func_02041350;

void func_02041084(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x14;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_020412c8;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_020411bc;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_020412f4;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_02041350;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_020410dc;
}
