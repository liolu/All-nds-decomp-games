/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b6cc();                            /* extern */
extern M2C_UNK *data_0205def0;
extern M2C_UNK *data_0205def4;
extern M2C_UNK data_02069cb0;
extern M2C_UNK func_0202b618;
extern M2C_UNK func_0202b69c;

void func_0202b5e0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&data_02069cb0, s32 *, 8)    = arg0;
    M2C_FIELD(&data_02069cb0, s32 *, 0xC)  = arg1;
    M2C_FIELD(&data_02069cb0, s32 *, 0x10) = arg2;
    func_0202b6cc();
    if (arg3 != 0) {
        data_0205def0 = &func_0202b618;
        data_0205def4 = &func_0202b69c;
    }
}
