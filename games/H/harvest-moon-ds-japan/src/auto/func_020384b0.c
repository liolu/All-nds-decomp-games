#include "m2c.h"

s32 func_02014558();                                /* extern */
M2C_UNK func_0203824c();                            /* extern */

s32 func_020384b0(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0x16) {
        func_0203824c(arg0, arg1);
        return 0;
    }
    return func_02014558(arg0, arg1);
}
