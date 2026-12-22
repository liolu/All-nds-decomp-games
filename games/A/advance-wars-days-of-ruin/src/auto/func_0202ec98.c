#include "m2c.h"

s32 func_0202c444();                         /* extern */
extern M2C_UNK func_0202ed18;
extern M2C_UNK func_0202ed8c;
extern M2C_UNK func_0202ed9c;
extern M2C_UNK func_0202edd4;
extern M2C_UNK func_0202ede4;
extern M2C_UNK func_0202ee0c;
extern M2C_UNK func_0202ee10;
extern M2C_UNK func_0202ee2c;

void func_0202ec98(void *arg0, M2C_UNK arg1) {
    if (func_0202c444(arg1) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_0202ed18;
        M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_0202ed8c;
        M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_0202ed9c;
        M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_0202edd4;
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_0202ede4;
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_0202ee0c;
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_0202ee10;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_0202ee2c;
}
