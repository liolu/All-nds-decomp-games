/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021664a8();                                /* extern */
M2C_UNK func_02168488();     /* extern */
M2C_UNK func_02168a7c();               /* extern */
extern s32 data_021a3628;

void func_02166acc(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r2;

    temp_r2 = func_021664a8();
    if ((data_021a3628 != -1) && (arg2 > 0x30U)) {
        func_02168488(data_021a3628, arg0, temp_r2 + arg1, arg2, 1);
        return;
    }
    func_02168a7c(arg0, temp_r2 + arg1, arg2);
}
