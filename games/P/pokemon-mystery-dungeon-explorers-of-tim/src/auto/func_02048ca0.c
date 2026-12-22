#include "m2c.h"

s32 func_0204583c();                         /* extern */

s32 func_02048ca0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    if ((func_0204583c() != 3) && (func_0204583c(arg1) != 3)) {
        temp_r4 = func_0204583c(arg0);
        if (temp_r4 == func_0204583c(arg1)) {
            return 1;
        }
    }
    return 0;
}
