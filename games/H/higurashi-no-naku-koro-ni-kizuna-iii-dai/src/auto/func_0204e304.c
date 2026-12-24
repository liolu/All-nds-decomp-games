#include "m2c.h"

s32 func_0204ee8c(s32);                             /* extern */

s32 func_0204e304(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x54);
    if (temp_r2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
        return temp_r2;
    }
    return func_0204ee8c(M2C_FIELD(arg0, s32 *, 0x50));
}
