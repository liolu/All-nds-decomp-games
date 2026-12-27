#include "m2c.h"

s32 func_020319c4();                                /* extern */
M2C_UNK func_020319e0();                    /* extern */
s32 func_ov008_021cf5e4();                       /* extern */

s32 func_ov008_021cefb4(s32 arg0) {
    s32 temp_r0;

    if (arg0 == 0) {
        return 0;
    }
    temp_r0 = func_ov008_021cf5e4(func_020319c4() + 1);
    if (temp_r0 != 0) {
        func_020319e0(temp_r0, arg0);
    }
    return temp_r0;
}
