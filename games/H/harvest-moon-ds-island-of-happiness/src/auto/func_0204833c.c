#include "m2c.h"

s32 func_02048290();                                /* extern */

s16 func_0204833c(s32 arg0, s32 arg1, s32 arg2) {
    return M2C_FIELD((arg0 + (func_02048290() * 0x10) + (arg2 * 2)), s16 *, 0xAC6E);
}
