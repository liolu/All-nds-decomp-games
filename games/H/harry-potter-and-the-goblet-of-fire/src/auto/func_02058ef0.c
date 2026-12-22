/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_020246f0();                        /* extern */
M2C_UNK func_020590e4();          /* extern */
M2C_UNK func_0205934c();               /* extern */

void func_02058ef0(s32 arg0, s32 arg1, s32 arg2) {
    if (func_020246f0(arg1 - arg0, 0x10) > 0x10) {
        func_0205934c(arg0, arg0 + 0x100, arg2);
        func_020590e4(arg0 + 0x100, arg1, 0, arg2);
        return;
    }
    func_0205934c(arg0, arg1, arg2);
}
