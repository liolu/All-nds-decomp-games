#include "m2c.h"

s32 func_020167b8();                                /* extern */
M2C_UNK func_0203cc5c();                            /* extern */

s32 func_0203cf4c(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0xF) {
        func_0203cc5c(arg0, arg1);
        return 0;
    }
    return func_020167b8(arg0, arg1);
}
