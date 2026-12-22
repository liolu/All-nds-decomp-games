#include "m2c.h"

s32 func_0203761c();                                /* extern */
s32 func_02038f34();                         /* extern */
s32 func_020391b8();                         /* extern */
s32 func_020446e8();                             /* extern */
s32 func_02044a08();                         /* extern */
s32 func_02044de0();                         /* extern */

s32 func_0204429c(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    if ((func_0203761c() != 0) || ((arg1 == 1) && (func_02038f34(arg0) == 0)) || (func_020391b8(arg0) == 0)) {
        return 0;
    }
    if (func_02044a08(arg0) == 1) {
        return 0;
    }
    temp_r4 = func_02044de0(arg0);
    if (temp_r4 >= func_020446e8(arg1)) {
        return 1;
    }
    return 0;
}
