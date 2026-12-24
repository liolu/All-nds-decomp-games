#include "m2c.h"

M2C_UNK func_02067d5c();                            /* extern */
s32 func_0207c2d4();                                /* extern */
M2C_UNK func_020993c0();                            /* extern */
M2C_UNK func_02099ef0();                            /* extern */
M2C_UNK func_020c6184();                            /* extern */

void func_020c615c(void) {
    if ((func_0207c2d4() & 3) != 3) {
        return;
    }
    func_02099ef0();
    func_020993c0();
    func_02067d5c();
    func_020c6184();
}
