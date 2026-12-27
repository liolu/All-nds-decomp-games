#include "m2c.h"

M2C_UNK func_020b7830();            /* extern */
M2C_UNK func_020b82d4();                            /* extern */
s32 func_020b82e0();                                /* extern */

void func_020b7ac8(M2C_UNK arg0) {
    if (func_020b82e0() == 0) {
        func_020b82d4();
    }
    func_020b7830(arg0, 2);
}
