#include "m2c.h"

s32 func_020167b8();                                /* extern */
M2C_UNK func_02039d34();                            /* extern */

s32 func_0203a064(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0xE) {
        func_02039d34(arg0, arg1);
        return 0;
    }
    return func_020167b8(arg0, arg1);
}
