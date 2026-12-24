#include "m2c.h"

s32 func_02094cec(void *, s32);                     /* extern */

s32 func_0205340c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = func_02094cec(arg0, 0x10100);
    }
    return M2C_FIELD(arg0, s32 *, 0x40) + (arg1 * 8);
}
