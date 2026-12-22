#include "m2c.h"

M2C_UNK func_02007cfc();                    /* extern */
M2C_UNK func_02008a98();   /* extern */
s32 func_02008acc();                /* extern */

void func_020625c4(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_02008acc(arg2, arg3)) {
        func_02008a98(arg2, arg3, 0);
    }
    func_02007cfc(arg0, arg0 + arg1);
}
