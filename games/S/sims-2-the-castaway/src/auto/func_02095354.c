#include "m2c.h"

s32 func_02094cec(void *, M2C_UNK);                 /* extern */
s32 func_02095148(void *, s32);                     /* extern */

s32 func_02095354(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        M2C_FIELD(arg0, s32 *, 0x54) = func_02094cec(arg0, 0x26);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x54) == 0) || (func_02095148(arg0, arg1) == 0)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x54) + (arg1 * 8);
}
