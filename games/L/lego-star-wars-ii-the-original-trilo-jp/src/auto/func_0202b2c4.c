/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0202b1bc();             /* extern */
M2C_UNK func_0202b208(); /* extern */
s32 func_0202e22c();                    /* extern */

s32 func_0202b2c4(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    func_0202b1bc(arg0, 0);
    temp_r0 = func_0202e22c(M2C_FIELD(arg0, s32 *, 0x20), arg1);
    if (temp_r0 != 0) {
        func_0202b208(arg0, temp_r0, 0, 0);
    }
    return temp_r0;
}
