/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffba14();          /* extern */
M2C_UNK func_01ffba44();          /* extern */
M2C_UNK func_01ffba4c();          /* extern */
M2C_UNK func_02076fd8();               /* extern */
M2C_UNK func_0207737c();                    /* extern */

void func_02077404(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    if (arg1 != 0) {
        func_02076fd8(arg1, arg2, arg7);
        func_01ffba14(arg1, arg4, arg5, arg6);
        func_01ffba44(arg1, 0x1000, 0x1000, 0x1000);
        func_01ffba4c(arg1, 0, 0, 0);
        func_0207737c(arg0, arg1);
    }
}
