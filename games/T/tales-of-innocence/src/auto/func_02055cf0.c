/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02055ddc();                            /* extern */
extern M2C_UNK *data_020a0af4;
extern M2C_UNK *data_020a0af8;
extern M2C_UNK data_02111400;
extern M2C_UNK func_02055d28;
extern M2C_UNK func_02055dac;

void func_02055cf0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&data_02111400, s32 *, 8)    = arg0;
    M2C_FIELD(&data_02111400, s32 *, 0xC)  = arg1;
    M2C_FIELD(&data_02111400, s32 *, 0x10) = arg2;
    func_02055ddc();
    if (arg3 != 0) {
        data_020a0af4 = &func_02055d28;
        data_020a0af8 = &func_02055dac;
    }
}
