#include "m2c.h"

s32 func_020c2d50();                         /* extern */
M2C_UNK func_020c6ee4();                            /* extern */
s32 func_020e7fd4();                         /* extern */
M2C_UNK func_020e88a0();                     /* extern */

void func_020e7f8c(M2C_UNK arg0, M2C_UNK arg1) {
    func_020e88a0(2);
    if (func_020c2d50(arg1) != 0) {
        func_020e88a0(7);
        return;
    }
    if (func_020e7fd4(arg0) != 0) {
        return;
    }
    func_020c6ee4();
}
