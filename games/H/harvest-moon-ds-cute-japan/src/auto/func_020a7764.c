/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020a7b58();                            /* extern */
s32 func_020a7d30();                         /* extern */

void func_020a7764(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;

    if (arg0 != 0x100) {
        return;
    }
    temp_r4 = func_020a7d30(arg1);
    if (temp_r4 == func_020a7d30(arg2)) {
        return;
    }
    func_020a7b58();
}
