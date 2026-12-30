#include "m2c.h"

s32 func_020955b0();                    /* extern */
s32 func_020955f4();                                /* extern */
M2C_UNK func_020c6b98();           /* extern */
s32 func_020c6b78();                   /* extern */

s32 func_02095714(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (arg2 == 0) {
        return 0;
    }
    temp_r5 = func_020955f4();
    temp_r4 = func_020955b0(arg0, arg1);
    if ((temp_r5 != 0) && (temp_r4 != 0)) {
        func_020c6b98(arg0 + 4, temp_r5, 0);
        return func_020c6b78(arg0 + 4, arg2, temp_r4);
    }
    return 0;
}
