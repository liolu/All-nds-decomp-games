/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffba14();          /* extern */
M2C_UNK func_01ffba44();          /* extern */
M2C_UNK func_01ffba4c();          /* extern */
s32 func_02051cb4();                             /* extern */
M2C_UNK func_02076fd8();          /* extern */
M2C_UNK func_0207737c();                    /* extern */

s32 func_02077384(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp0;
    s32 temp_r0;

    sp0     = arg3;
    temp_r0 = func_02051cb4(arg1);
    if (temp_r0 != 0) {
        func_02076fd8(temp_r0, arg1, arg6, arg2);
        func_01ffba14(temp_r0, sp0, arg4, arg5);
        func_01ffba44(temp_r0, 0x1000, 0x1000, 0x1000);
        func_01ffba4c(temp_r0, 0, 0, 0);
        func_0207737c(arg0, temp_r0);
    }
    return temp_r0;
}
