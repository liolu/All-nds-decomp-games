/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02086318();                             /* extern */
extern M2C_UNK func_02087a34;
extern M2C_UNK func_02087a80;
extern M2C_UNK func_02087a8c;
extern M2C_UNK func_02087ab4;
extern M2C_UNK func_02087ac0;
extern M2C_UNK func_02087ae4;
extern M2C_UNK func_02087ae8;
extern M2C_UNK func_02087afc;

void func_020879c8(void *arg0, s32 arg1) {
    if (func_02086318(arg1) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x14C) = &func_02087a34;
        M2C_FIELD(arg0, M2C_UNK **, 0x150) = &func_02087a80;
        M2C_FIELD(arg0, M2C_UNK **, 0x154) = &func_02087a8c;
        M2C_FIELD(arg0, M2C_UNK **, 0x158) = &func_02087ab4;
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x14C) = &func_02087ac0;
    M2C_FIELD(arg0, M2C_UNK **, 0x150) = &func_02087ae4;
    M2C_FIELD(arg0, M2C_UNK **, 0x154) = &func_02087ae8;
    M2C_FIELD(arg0, M2C_UNK **, 0x158) = &func_02087afc;
}
