#include "m2c.h"

s32 func_020132d0(); /* extern */
M2C_UNK func_0201358c();  /* extern */

s32 func_020133ec(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_020132d0(arg0, 0, arg1, arg2, arg3);
    if (temp_r0 != 0) {
        func_0201358c(temp_r0, arg1, arg2, arg3);
    }
    return temp_r0;
}
