/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cfab4();                    /* extern */
M2C_UNK func_020d0398();               /* extern */
s32 func_020d03b8();                        /* extern */

void func_02033c10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == func_020d03b8(arg2, arg3)) {
        func_020d0398(arg2, arg3, 0);
    }
    func_020cfab4(arg0, arg0 + arg1);
}
