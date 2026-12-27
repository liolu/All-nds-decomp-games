#include "m2c.h"

s32 func_02028ab8();                                /* extern */
M2C_UNK func_02028b60();                         /* extern */
s32 func_020aeefc();                    /* extern */

s32 func_02028ae8(s32 arg0, M2C_UNK arg1) {
    if (func_02028ab8() == 0) {
        func_02028b60(arg0);
    }
    if (func_020aeefc(arg0 + 4, arg1) != 0) {
        return 1;
    }
    return 0;
}
