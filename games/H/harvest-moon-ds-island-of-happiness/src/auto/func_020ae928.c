#include "m2c.h"

M2C_UNK func_02058320();   /* extern */
s32 func_020aea00();                                /* extern */

void func_020ae928(void *arg0) {
    if (func_020aea00() != 1) {
        func_02058320(6, 1, 0);
    }
    func_02058320(6, 1, 1);
    M2C_FIELD(arg0, s8 *, 0xA8) = 1;
}
