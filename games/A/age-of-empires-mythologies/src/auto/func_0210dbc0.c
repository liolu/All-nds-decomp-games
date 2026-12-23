/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210dcac();                            /* extern */
extern M2C_UNK *data_02153218;
extern M2C_UNK *data_0215321c;
extern M2C_UNK data_021630b0;
extern M2C_UNK func_0210dbf8;
extern M2C_UNK func_0210dc7c;

void func_0210dbc0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&data_021630b0, s32 *, 8)    = arg0;
    M2C_FIELD(&data_021630b0, s32 *, 0xC)  = arg1;
    M2C_FIELD(&data_021630b0, s32 *, 0x10) = arg2;
    func_0210dcac();
    if (arg3 != 0) {
        data_02153218 = &func_0210dbf8;
        data_0215321c = &func_0210dc7c;
    }
}
