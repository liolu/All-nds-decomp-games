/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004a80(); /* extern */
s32 func_02004b6c();                                /* extern */
u32 func_02004c44();                                /* extern */
s32 func_02004c4c();                                /* extern */

void func_020a973c(s32 arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_r7;

    if (arg1 > func_02004c44()) {
        temp_r7 = func_02004c4c();
        func_02004a80(temp_r7, (arg1 - func_02004c44()) - 1, arg2, arg3, arg4, arg5, arg6);
        return;
    }
    func_02004a80(func_02004b6c(), arg1, arg2, arg3, arg4, arg5, arg6);
}
