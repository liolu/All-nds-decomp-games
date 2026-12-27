#include "m2c.h"

M2C_UNK func_020443a4();                    /* extern */
M2C_UNK func_02045148();   /* extern */
s32 func_0204517c();                /* extern */

void func_0203dd9c(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_0204517c(arg2, arg3)) {
        func_02045148(arg2, arg3, 0);
    }
    func_020443a4(arg0, arg0 + arg1);
}
