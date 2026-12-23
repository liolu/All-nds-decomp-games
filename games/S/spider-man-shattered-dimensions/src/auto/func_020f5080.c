/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020f502c();     /* extern */

void func_020f5080(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    if (arg0 != 0) {
        func_020f502c(arg1, arg2, arg3, arg7, arg8);
        return;
    }
    func_020f502c(arg4, arg5, arg6, arg7, arg8);
}
