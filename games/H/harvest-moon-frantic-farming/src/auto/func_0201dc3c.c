#include "m2c.h"

M2C_UNK func_0202debc();                    /* extern */
M2C_UNK func_0202ec60();   /* extern */
s32 func_0202ec94();                /* extern */

void func_0201dc3c(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_0202ec94(arg2, arg3)) {
        func_0202ec60(arg2, arg3, 0);
    }
    func_0202debc(arg0, arg0 + arg1);
}
