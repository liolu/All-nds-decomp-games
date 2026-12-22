#include "m2c.h"

s32 func_0204f800();                             /* extern */
void *func_02053db0();                              /* extern */

s32 func_02054d1c(void) {
    void *temp_r0;

    temp_r0 = func_02053db0();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0) {
        return 1;
    }
    if (func_0204f800(M2C_FIELD(temp_r0, s32 *, 8)) == 0) {
        return 1;
    }
    return 0;
}
