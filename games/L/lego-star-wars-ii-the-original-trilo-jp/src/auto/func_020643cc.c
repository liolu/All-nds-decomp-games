/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02064538();                            /* extern */
M2C_UNK func_020c3eb4();                /* extern */
M2C_UNK func_020c3f80();                /* extern */

void func_020643cc(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0) {
        return;
    }
    if (arg2 != 0) {
        func_020c3eb4(arg1, 1);
        func_020c3f80(arg1, 1);
    } else {
        func_02064538();
    }
    M2C_FIELD(arg0, u8 *, 0xC) = (u8) (M2C_FIELD(arg0, u8 *, 0xC) | 2);
}
