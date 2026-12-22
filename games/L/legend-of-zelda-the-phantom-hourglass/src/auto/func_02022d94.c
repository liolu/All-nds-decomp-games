#include "m2c.h"

s32 func_0202093c();                         /* extern */
extern M2C_UNK func_02022e14;
extern M2C_UNK func_02022e88;
extern M2C_UNK func_02022e98;
extern M2C_UNK func_02022ed0;
extern M2C_UNK func_02022ee0;
extern M2C_UNK func_02022f08;
extern M2C_UNK func_02022f0c;
extern M2C_UNK func_02022f28;

void func_02022d94(void *arg0, M2C_UNK arg1) {
    if (func_0202093c(arg1) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_02022e14;
        M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_02022e88;
        M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_02022e98;
        M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_02022ed0;
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_02022ee0;
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_02022f08;
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_02022f0c;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_02022f28;
}
