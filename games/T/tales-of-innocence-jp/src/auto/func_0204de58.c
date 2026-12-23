/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0204c3d0();                             /* extern */
extern M2C_UNK func_0204dec4;
extern M2C_UNK func_0204df10;
extern M2C_UNK func_0204df1c;
extern M2C_UNK func_0204df44;
extern M2C_UNK func_0204df50;
extern M2C_UNK func_0204df74;
extern M2C_UNK func_0204df78;
extern M2C_UNK func_0204df8c;

void func_0204de58(void *arg0, s32 arg1) {
    if (func_0204c3d0(arg1) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_0204dec4;
        M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_0204df10;
        M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_0204df1c;
        M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_0204df44;
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_0204df50;
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_0204df74;
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_0204df78;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_0204df8c;
}
