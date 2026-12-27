#include "m2c.h"

s32 func_02003670();                                /* extern */
M2C_UNK func_0200368c();                    /* extern */
s32 func_02122a58();                             /* extern */

s32 func_021224b8(s32 arg0) {
    s32 temp_r0;

    if (arg0 == 0) {
        return 0;
    }
    temp_r0 = func_02122a58(func_02003670() + 1);
    if (temp_r0 != 0) {
        func_0200368c(temp_r0, arg0);
    }
    return temp_r0;
}
