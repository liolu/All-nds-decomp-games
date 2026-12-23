/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020412c8();                    /* extern */
M2C_UNK func_02041bac();               /* extern */
s32 func_02041bcc();                        /* extern */

void func_0204febc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == func_02041bcc(arg2, arg3)) {
        func_02041bac(arg2, arg3, 0);
    }
    func_020412c8(arg0, arg0 + arg1);
}
