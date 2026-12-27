#include "m2c.h"

s32 func_0200ae88();                /* extern */
M2C_UNK func_0200b078();       /* extern */

s32 func_0200af20(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_0200ae88(arg0, 0);
    if (temp_r0 != 0) {
        func_0200b078(temp_r0, arg1, arg2);
    }
    return temp_r0;
}
