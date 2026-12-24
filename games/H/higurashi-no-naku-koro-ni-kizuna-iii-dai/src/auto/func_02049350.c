#include "m2c.h"

s32 func_020491a8();                             /* extern */
M2C_UNK func_0204aa8c();                    /* extern */
s32 func_020540f8();                                /* extern */
s32 func_02054b9c();               /* extern */

s32 func_02049350(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    s32 temp_r0;

    if (func_020491a8(arg1) != 0) {
        func_0204aa8c(arg1 + 0x10, arg2 - 0x10);
    }
    temp_r0                   = func_02054b9c(arg3, arg1 + 0x10, arg2);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = func_020540f8();
    return 1;
}
