/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0204f6cc();                             /* extern */
extern M2C_UNK func_02051268;
extern M2C_UNK func_020512b4;
extern M2C_UNK func_020512c0;
extern M2C_UNK func_020512e8;
extern M2C_UNK func_020512f4;
extern M2C_UNK func_02051318;
extern M2C_UNK func_0205131c;
extern M2C_UNK func_02051330;

void func_020511fc(void *arg0, s32 arg1) {
    if (func_0204f6cc(arg1) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_02051268;
        M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_020512b4;
        M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_020512c0;
        M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_020512e8;
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_020512f4;
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_02051318;
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_0205131c;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_02051330;
}
