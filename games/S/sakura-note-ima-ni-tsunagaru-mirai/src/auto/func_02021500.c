#include "m2c.h"

M2C_UNK func_0200fc74();                    /* extern */
M2C_UNK func_02010c64();   /* extern */
s32 func_02010c98();                /* extern */

void func_02021500(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_02010c98(arg2, arg3)) {
        func_02010c64(arg2, arg3, 0);
    }
    func_0200fc74(arg0, arg0 + arg1);
}
