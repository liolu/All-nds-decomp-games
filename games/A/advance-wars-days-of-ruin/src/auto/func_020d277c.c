#include "m2c.h"

s32 func_020a7310();                         /* extern */
M2C_UNK func_020d273c();                    /* extern */

void func_020d277c(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_020a7310();
    func_020d273c(temp_r4, func_020a7310(arg1));
}
