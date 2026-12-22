#include "m2c.h"

s32 func_020208b4();                         /* extern */
extern M2C_UNK func_020230cc;
extern M2C_UNK func_02023140;
extern M2C_UNK func_02023150;
extern M2C_UNK func_02023188;
extern M2C_UNK func_02023198;
extern M2C_UNK func_020231c0;
extern M2C_UNK func_020231c4;
extern M2C_UNK func_020231e0;

void func_0202304c(void *arg0, M2C_UNK arg1) {
    if (func_020208b4(arg1) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_020230cc;
        M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_02023140;
        M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_02023150;
        M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_02023188;
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_02023198;
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_020231c0;
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_020231c4;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_020231e0;
}
