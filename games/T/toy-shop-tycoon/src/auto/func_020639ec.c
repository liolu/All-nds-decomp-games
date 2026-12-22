#include "m2c.h"

M2C_UNK func_02063934();                            /* extern */
M2C_UNK func_02063948();                     /* extern */

void func_020639ec(M2C_UNK arg0, s32 arg1) {
    if (arg1 & 1) {
        func_02063934();
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_02063948(arg0);
}
