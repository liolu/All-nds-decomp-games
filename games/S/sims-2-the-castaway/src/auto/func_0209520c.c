#include "m2c.h"

s32 func_02094cec(void *, M2C_UNK);                 /* extern */
s32 func_02095148(void *, s32);                     /* extern */

s32 func_0209520c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = func_02094cec(arg0, 0x24);
    }
    if (func_02095148(arg0, arg1) == 0) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x4C) + (arg1 * 8);
}
