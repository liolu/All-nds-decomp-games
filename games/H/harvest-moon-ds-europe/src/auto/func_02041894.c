#include "m2c.h"

s32 func_02018908();                                /* extern */
M2C_UNK func_02041a8c();                            /* extern */

s32 func_02041894(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0x14) {
        func_02041a8c(arg0, arg1);
        return 0;
    }
    return func_02018908(arg0, arg1);
}
