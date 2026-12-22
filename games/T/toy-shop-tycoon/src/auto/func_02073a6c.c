#include "m2c.h"

s32 func_020618ac();                             /* extern */
s32 func_02061b68();                         /* extern */
M2C_UNK func_02061b90();            /* extern */

void func_02073a6c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;

    temp_r4 = func_020618ac(arg1);
    if (arg0 == func_02061b68(arg2)) {
        func_02061b90(arg2, 0);
    }
    func_020618ac(temp_r4);
}
