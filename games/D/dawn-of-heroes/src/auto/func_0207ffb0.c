/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02089f34();         /* extern */
M2C_UNK func_02092e1c();         /* extern */
extern M2C_UNK data_020a70f8;
extern s8 data_020c5960;

void func_0207ffb0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 var_r1;

    func_02092e1c(&data_020a70f8, arg0 + 6, 6);
    if (func_02089f34(arg0, arg0 + 6, arg1 - 6, arg2, arg3) < 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    data_020c5960 = var_r1;
}
