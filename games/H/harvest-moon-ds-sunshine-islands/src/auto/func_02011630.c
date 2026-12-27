#include "m2c.h"

M2C_UNK func_020190a0();                    /* extern */
M2C_UNK func_02019e6c();   /* extern */
s32 func_02019ea0();                /* extern */

void func_02011630(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_02019ea0(arg2, arg3)) {
        func_02019e6c(arg2, arg3, 0);
    }
    func_020190a0(arg0, arg0 + arg1);
}
