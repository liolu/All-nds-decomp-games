#include "m2c.h"

s32 func_020c05c4();                                /* extern */
M2C_UNK func_020c0c9c();                 /* extern */

void func_020c0d50(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x10);
    if (func_020c05c4() == 0) {
        return;
    }
    func_020c0c9c(temp_r4, arg0);
}
