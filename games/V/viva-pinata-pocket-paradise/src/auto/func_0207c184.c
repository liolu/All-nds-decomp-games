/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
M2C_UNK func_02076048();               /* extern */
M2C_UNK func_0207c094(); /* extern */

void func_0207c184(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 temp_r7;
    s32 var_r1;

    func_02076048(arg0, 0, 0);
    temp_r7 = func_01ffba00();
    var_r1  = 0;
    if (arg1 != 0) {
        func_02076048(arg1, 0, 0);
        var_r1 = func_01ffba00() + 4;
    }
    func_0207c094(temp_r7, var_r1, arg2, arg3, arg4, arg5, arg6, arg7, arg8);
}
