/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020a46ac();                            /* extern */
s32 func_020a4888();                         /* extern */

void func_020a42b8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;

    if (arg0 != 0xC0) {
        return;
    }
    temp_r4 = func_020a4888(arg1);
    if (temp_r4 == func_020a4888(arg2)) {
        return;
    }
    func_020a46ac();
}
