#include "m2c.h"

extern M2C_UNK func_0204f51c;
extern M2C_UNK func_0204fa70;
extern M2C_UNK func_0204fa74;
extern M2C_UNK func_0204fafc;
extern M2C_UNK func_02050130;

void func_0204f4c4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x38;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_0204fa74;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_0204fa70;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_0204fafc;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_02050130;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_0204f51c;
}
