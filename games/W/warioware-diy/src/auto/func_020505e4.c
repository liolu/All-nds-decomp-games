#include "m2c.h"

s32 func_020511fc();                             /* extern */
s32 func_020ab40c();                                /* extern */
M2C_UNK func_020ab428();                    /* extern */

s32 func_020505e4(s32 arg0) {
    s32 temp_r0;

    if (arg0 == 0) {
        return 0;
    }
    temp_r0 = func_020511fc(func_020ab40c() + 1);
    if (temp_r0 != 0) {
        func_020ab428(temp_r0, arg0);
    }
    return temp_r0;
}
