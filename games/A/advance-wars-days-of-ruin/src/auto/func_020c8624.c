#include "m2c.h"

M2C_UNK func_020be438();           /* extern */
s32 func_020c7a3c();                         /* extern */
s32 func_020c7ea8();                                /* extern */

s32 func_020c8624(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_020c7ea8();
    if (func_020c7a3c(arg1) == 0) {
        return 0;
    }
    func_020be438(temp_r4, arg1, 0x6F8);
    return 1;
}
