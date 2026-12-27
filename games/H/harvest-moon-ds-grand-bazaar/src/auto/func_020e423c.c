#include "m2c.h"

M2C_UNK func_020d25d8();                     /* extern */
s32 func_020e4044();                                /* extern */
s32 func_020ecaec();                         /* extern */

void func_020e423c(void) {
    if (func_020ecaec(2) != 0) {
        func_020d25d8(0);
        return;
    }
    if (func_020e4044() == 0) {
        return;
    }
    func_020d25d8(0);
}
