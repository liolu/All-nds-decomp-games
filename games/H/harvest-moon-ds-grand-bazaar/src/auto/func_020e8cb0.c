#include "m2c.h"

M2C_UNK func_020e8b00();                     /* extern */
M2C_UNK func_020e8b7c();                            /* extern */
s32 func_020e8ce8();                                /* extern */

void func_020e8cb0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020e8b7c();
        func_020e8b00(9);
        return;
    }
    if (func_020e8ce8() != 0) {
        return;
    }
    func_020e8b00(9);
}
