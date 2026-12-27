#include "m2c.h"

M2C_UNK func_020d25d8();                     /* extern */
s32 func_020da234();                                /* extern */
s32 func_020ecaec();                         /* extern */

void func_020da3b8(void) {
    if (func_020ecaec(2) != 0) {
        func_020d25d8(0);
        return;
    }
    if (func_020da234() == 0) {
        return;
    }
    func_020d25d8(0);
}
