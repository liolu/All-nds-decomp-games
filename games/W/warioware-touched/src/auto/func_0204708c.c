/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0204708c(void *arg0) {
    s8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s8 *, 0);
    if ((((s32) temp_r2 <= 0) && (M2C_FIELD(arg0, u8 *, 1) == 0)) ||
        (((s32) temp_r2 >= 0) &&
         (M2C_FIELD(arg0, u8 *, 1) == (M2C_FIELD(arg0, u8 *, 2) + (M2C_FIELD(arg0, u8 *, 3) + M2C_FIELD(arg0, u8 *, 4)))))) {
        return 1;
    }
    return 0;
}
