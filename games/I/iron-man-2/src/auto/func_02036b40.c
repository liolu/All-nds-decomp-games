/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02036c2c();                            /* extern */
extern M2C_UNK *data_021827c4;
extern M2C_UNK *data_021827c8;
extern M2C_UNK data_021ae4a0;
extern M2C_UNK func_02036b78;
extern M2C_UNK func_02036bfc;

void func_02036b40(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&data_021ae4a0, s32 *, 8)    = arg0;
    M2C_FIELD(&data_021ae4a0, s32 *, 0xC)  = arg1;
    M2C_FIELD(&data_021ae4a0, s32 *, 0x10) = arg2;
    func_02036c2c();
    if (arg3 != 0) {
        data_021827c4 = &func_02036b78;
        data_021827c8 = &func_02036bfc;
    }
}
