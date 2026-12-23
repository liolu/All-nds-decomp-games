/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0202c9f4();                             /* extern */
extern M2C_UNK func_0202e69c;
extern M2C_UNK func_0202e740;
extern M2C_UNK func_0202e74c;
extern M2C_UNK func_0202e774;
extern M2C_UNK func_0202e780;
extern M2C_UNK func_0202e7a0;
extern M2C_UNK func_0202e7a4;
extern M2C_UNK func_0202e7b8;

void func_0202e630(void *arg0, s32 arg1) {
    if (func_0202c9f4(arg1) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_0202e69c;
        M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_0202e740;
        M2C_FIELD(arg0, M2C_UNK **, 0x174) = &func_0202e74c;
        M2C_FIELD(arg0, M2C_UNK **, 0x178) = &func_0202e774;
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_0202e780;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_0202e7a0;
    M2C_FIELD(arg0, M2C_UNK **, 0x174) = &func_0202e7a4;
    M2C_FIELD(arg0, M2C_UNK **, 0x178) = &func_0202e7b8;
}
