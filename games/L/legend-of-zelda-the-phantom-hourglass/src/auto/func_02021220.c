#include "m2c.h"

M2C_UNK func_020090f8();                    /* extern */
M2C_UNK func_02009f4c();   /* extern */
s32 func_02009f80();                /* extern */

void func_02021220(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_02009f80(arg2, arg3)) {
        func_02009f4c(arg2, arg3, 0);
    }
    func_020090f8(arg0, arg0 + arg1);
}
