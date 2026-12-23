/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210ce88();     /* extern */
M2C_UNK func_0210cef0();     /* extern */
M2C_UNK func_0210eb28();                    /* extern */

void func_0200945c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0210eb28(arg1, arg3);
    func_0210eb28(arg2, arg3);
    if (arg4 == 0x20) {
        func_0210ce88(arg0, arg1, arg2, arg3, 1);
        return;
    }
    func_0210cef0(arg0, arg1, arg2, arg3, 1);
}
