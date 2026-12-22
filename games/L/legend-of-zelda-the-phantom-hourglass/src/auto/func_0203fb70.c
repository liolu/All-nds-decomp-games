#include "m2c.h"

s32 func_0203fa54();                                /* extern */
s32 func_0203fb9c();                /* extern */

s32 func_0203fb70(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_0203fa54();
    return M2C_FIELD((temp_r4 + (func_0203fb9c(arg0, arg1) * 8)), s32 *, 0xC);
}
