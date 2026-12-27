#include "m2c.h"

s32 func_02010a0c();                         /* extern */
extern M2C_UNK func_0201306c;
extern M2C_UNK func_020130e0;
extern M2C_UNK func_020130f0;
extern M2C_UNK func_02013128;
extern M2C_UNK func_02013138;
extern M2C_UNK func_02013160;
extern M2C_UNK func_02013164;
extern M2C_UNK func_02013180;

void func_02012fec(void *arg0, M2C_UNK arg1) {
    if (func_02010a0c(arg1) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_0201306c;
        M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_020130e0;
        M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_020130f0;
        M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_02013128;
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_02013138;
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_02013160;
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_02013164;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_02013180;
}
