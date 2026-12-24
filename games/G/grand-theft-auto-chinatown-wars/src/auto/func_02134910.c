/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02134104();                                /* extern */
M2C_UNK func_02136b34();          /* extern */
M2C_UNK func_02136d00();               /* extern */
extern s32 data_02170cc4;

void func_02134910(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r2;

    temp_r2 = func_02134104();
    if ((data_02170cc4 != -1) && (arg2 > 0x1CU)) {
        func_02136b34(data_02170cc4, arg0, temp_r2 + arg1, arg2);
        return;
    }
    func_02136d00(arg0, temp_r2 + arg1, arg2);
}
