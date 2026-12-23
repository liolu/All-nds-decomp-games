/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0216614c();                                /* extern */
M2C_UNK func_021684f8();     /* extern */
M2C_UNK func_02168a4c();               /* extern */
extern s32 data_021a3628;

void func_02166714(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r2;

    temp_r2 = func_0216614c();
    if ((data_021a3628 != -1) && (arg2 > 0x1CU)) {
        func_021684f8(data_021a3628, arg0, temp_r2 + arg1, arg2, 1);
        return;
    }
    func_02168a4c(arg0, temp_r2 + arg1, arg2);
}
