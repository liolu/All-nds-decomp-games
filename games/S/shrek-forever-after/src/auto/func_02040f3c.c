/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02041028();                            /* extern */
extern M2C_UNK *data_0210e290;
extern M2C_UNK *data_0210e294;
extern M2C_UNK data_02144e1c;
extern M2C_UNK func_02040f74;
extern M2C_UNK func_02040fd8;

void func_02040f3c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(&data_02144e1c, s32 *, 0xC)  = arg0;
    M2C_FIELD(&data_02144e1c, s32 *, 0x10) = arg1;
    M2C_FIELD(&data_02144e1c, s32 *, 0x14) = arg2;
    M2C_FIELD(&data_02144e1c, s32 *, 0x18) = arg3;
    func_02041028();
    if (arg4 != 0) {
        data_0210e290 = &func_02040f74;
        data_0210e294 = &func_02040fd8;
    }
}
