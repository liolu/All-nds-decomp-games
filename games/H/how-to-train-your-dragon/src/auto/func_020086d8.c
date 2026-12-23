/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cc89c();          /* extern */
M2C_UNK func_020cc8ec();          /* extern */
M2C_UNK func_020ce5b0();                    /* extern */

void func_020086d8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_020ce5b0(arg1, arg3);
    func_020ce5b0(arg2, arg3);
    if (arg4 == 0x20) {
        func_020cc89c(arg0, arg1, arg2, arg3);
        return;
    }
    func_020cc8ec(arg0, arg1, arg2, arg3);
}
