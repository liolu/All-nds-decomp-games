#include "m2c.h"

s32 func_020123ec();                         /* extern */
extern M2C_UNK func_02014acc;
extern M2C_UNK func_02014b40;
extern M2C_UNK func_02014b50;
extern M2C_UNK func_02014b88;
extern M2C_UNK func_02014b98;
extern M2C_UNK func_02014bc0;
extern M2C_UNK func_02014bc4;
extern M2C_UNK func_02014be0;

void func_02014a4c(void *arg0, M2C_UNK arg1) {
    if (func_020123ec(arg1) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_02014acc;
        M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_02014b40;
        M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_02014b50;
        M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_02014b88;
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_02014b98;
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_02014bc0;
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_02014bc4;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_02014be0;
}
