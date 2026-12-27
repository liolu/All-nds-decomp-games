#include "m2c.h"

M2C_UNK func_020c7fa4();                    /* extern */
M2C_UNK func_020c8dd4();   /* extern */
s32 func_020c8e08();                /* extern */

void func_02135dc4(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_020c8e08(arg2, arg3)) {
        func_020c8dd4(arg2, arg3, 0);
    }
    func_020c7fa4(arg0, arg0 + arg1);
}
