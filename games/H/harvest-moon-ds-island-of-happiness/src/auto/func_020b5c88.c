#include "m2c.h"

M2C_UNK func_020b5be8();            /* extern */
s32 func_020b5d58();                /* extern */

void func_020b5c88(M2C_UNK arg0) {
    if (func_020b5d58(arg0, 0x80) == 0) {
        return;
    }
    func_020b5be8(arg0, 1);
}
