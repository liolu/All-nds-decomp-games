/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020e9988();     /* extern */
M2C_UNK func_020e99f0();     /* extern */
M2C_UNK func_020ebe9c();                    /* extern */

void func_02008668(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_020ebe9c(arg1, arg3);
    func_020ebe9c(arg2, arg3);
    if (arg4 == 0x20) {
        func_020e9988(arg0, arg1, arg2, arg3, 1);
        return;
    }
    func_020e99f0(arg0, arg1, arg2, arg3, 1);
}
