#include "m2c.h"

s32 func_02028ab8();                                /* extern */
M2C_UNK func_02028b60();                         /* extern */
s32 func_020aee8c();                   /* extern */

s32 func_02028b24(s32 arg0, void *arg1) {
    if (func_02028ab8() == 0) {
        func_02028b60(arg0);
    }
    if (func_020aee8c(arg0 + 4, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4)) != 0) {
        return 1;
    }
    return 0;
}
