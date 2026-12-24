#include "m2c.h"

s32 func_02094cec(void *, s32);                     /* extern */

s32 func_020533e0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x3C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = func_02094cec(arg0, 0x100FF);
    }
    return M2C_FIELD(arg0, s32 *, 0x3C);
}
