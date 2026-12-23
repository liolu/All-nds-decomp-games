/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02036d78();                            /* extern */
extern M2C_UNK *data_021827cc;
extern M2C_UNK *data_021827d0;
extern M2C_UNK data_021ae4b4;
extern M2C_UNK func_02036cc4;
extern M2C_UNK func_02036d28;

void func_02036c8c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(&data_021ae4b4, s32 *, 0xC)  = arg0;
    M2C_FIELD(&data_021ae4b4, s32 *, 0x10) = arg1;
    M2C_FIELD(&data_021ae4b4, s32 *, 0x14) = arg2;
    M2C_FIELD(&data_021ae4b4, s32 *, 0x18) = arg3;
    func_02036d78();
    if (arg4 != 0) {
        data_021827cc = &func_02036cc4;
        data_021827d0 = &func_02036d28;
    }
}
