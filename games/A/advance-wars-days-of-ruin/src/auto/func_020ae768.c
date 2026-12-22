#include "m2c.h"

M2C_UNK func_020ae67c();            /* extern */
M2C_UNK func_020ae728();            /* extern */

void func_020ae768(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (arg0 == 1) {
        func_020ae67c(arg1, arg2);
    }
    if (arg0 != 2) {
        return;
    }
    func_020ae728(arg1, arg2);
}
