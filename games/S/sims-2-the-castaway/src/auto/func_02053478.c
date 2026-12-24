#include "m2c.h"

s32 func_02094cec(void *, s32);                     /* extern */

s32 func_02053478(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = func_02094cec(arg0, 0x10108);
    }
    return M2C_FIELD(arg0, s32 *, 0x4C) + (arg1 * 0x10);
}
