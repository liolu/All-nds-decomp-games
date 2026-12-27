#include "m2c.h"

M2C_UNK func_02010644();                            /* extern */
extern M2C_UNK *data_020ce934;
extern M2C_UNK *data_020ce938;
extern M2C_UNK data_020e5180;
extern M2C_UNK func_02010540;
extern M2C_UNK func_020105d0;

void func_020104e8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(&data_020e5180, s32 *, 0xC)  = arg0;
    M2C_FIELD(&data_020e5180, s32 *, 0x10) = arg1;
    M2C_FIELD(&data_020e5180, s32 *, 0x14) = arg2;
    M2C_FIELD(&data_020e5180, s32 *, 0x18) = arg3;
    func_02010644();
    if (arg4 == 0) {
        return;
    }
    data_020ce934 = &func_02010540;
    data_020ce938 = &func_020105d0;
}
