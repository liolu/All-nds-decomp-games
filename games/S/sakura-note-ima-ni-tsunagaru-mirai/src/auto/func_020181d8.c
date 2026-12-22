#include "m2c.h"

M2C_UNK func_02018120();                            /* extern */
M2C_UNK func_02018134();                     /* extern */

void func_020181d8(M2C_UNK arg0, s32 arg1) {
    if (arg1 & 1) {
        func_02018120();
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_02018134(arg0);
}
