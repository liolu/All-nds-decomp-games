#include "m2c.h"

s32 func_020a0900(M2C_UNK);                         /* extern */
M2C_UNK func_020a0cc8();                            /* extern */

void func_020a104c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;

    if (arg0 != 0xC0) {
        return;
    }
    temp_r4 = func_020a0900(arg1);
    if (temp_r4 == func_020a0900(arg2)) {
        return;
    }
    func_020a0cc8();
}
