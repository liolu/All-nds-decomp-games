#include "m2c.h"

s32 func_020a67b8();         /* extern */
s32 func_020ab40c();                         /* extern */
s32 func_020ab7b4();                                /* extern */
extern M2C_UNK data_020c70d4;

s32 func_020767e4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_020ab7b4();
    if ((temp_r0 != 0) && (func_020a67b8(temp_r0 + func_020ab40c(arg1), &data_020c70d4, arg2) == 1)) {
        return 1;
    }
    return 0;
}
