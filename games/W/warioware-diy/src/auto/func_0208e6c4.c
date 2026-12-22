#include "m2c.h"

M2C_UNK func_020961d4();                    /* extern */
M2C_UNK func_02096fe8();   /* extern */
s32 func_0209701c();                /* extern */

void func_0208e6c4(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_0209701c(arg2, arg3)) {
        func_02096fe8(arg2, arg3, 0);
    }
    func_020961d4(arg0, arg0 + arg1);
}
