/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020a33a0();                            /* extern */
s32 func_020a357c();                         /* extern */

void func_020a2fac(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;

    if (arg0 != 0xC0) {
        return;
    }
    temp_r4 = func_020a357c(arg1);
    if (temp_r4 == func_020a357c(arg2)) {
        return;
    }
    func_020a33a0();
}
