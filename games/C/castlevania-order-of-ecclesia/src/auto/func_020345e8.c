#include "m2c.h"

s32 func_02034104();                                /* extern */
s32 func_0203416c();                                /* extern */
s32 func_02034200();                    /* extern */
s16 func_020342e8();           /* extern */

s16 func_020345e8(M2C_UNK arg0, s32 arg1) {
    s16 var_r0;

    if (func_02034104() != 0) {
        var_r0 = func_0203416c() - ((s32) (arg1 + ((u32) (arg1 >> 0xB) >> 0x14)) >> 0xC);
        if ((s32) var_r0 >= 0) {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (func_02034200(arg0, arg1) == 0) {
        return 0;
    }
    return func_020342e8(arg0, arg1, 2);
}
