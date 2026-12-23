/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02025130();                             /* extern */
extern M2C_UNK func_02026d6c;
extern M2C_UNK func_02026e10;
extern M2C_UNK func_02026e1c;
extern M2C_UNK func_02026e44;
extern M2C_UNK func_02026e50;
extern M2C_UNK func_02026e70;
extern M2C_UNK func_02026e74;
extern M2C_UNK func_02026e88;

void func_02026d00(void *arg0, s32 arg1) {
    if (func_02025130(arg1) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_02026d6c;
        M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_02026e10;
        M2C_FIELD(arg0, M2C_UNK **, 0x174) = &func_02026e1c;
        M2C_FIELD(arg0, M2C_UNK **, 0x178) = &func_02026e44;
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_02026e50;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_02026e70;
    M2C_FIELD(arg0, M2C_UNK **, 0x174) = &func_02026e74;
    M2C_FIELD(arg0, M2C_UNK **, 0x178) = &func_02026e88;
}
