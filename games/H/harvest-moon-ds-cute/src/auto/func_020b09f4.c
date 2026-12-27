#include "m2c.h"

s32 func_020b09c4();                                /* extern */
M2C_UNK func_020b0a6c(s32);                         /* extern */
s32 func_02130a08(s32, M2C_UNK);                    /* extern */

s32 func_020b09f4(s32 arg0, M2C_UNK arg1) {
    if (func_020b09c4() == 0) {
        func_020b0a6c(arg0);
    }
    if (func_02130a08(arg0 + 4, arg1) != 0) {
        return 1;
    }
    return 0;
}
