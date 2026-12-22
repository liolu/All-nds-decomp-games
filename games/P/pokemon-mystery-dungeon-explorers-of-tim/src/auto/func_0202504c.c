#include "m2c.h"

void *func_0201f520();                              /* extern */
s32 func_0202a374();                             /* extern */
s32 func_0202a384();                             /* extern */

s32 func_0202504c(void) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(func_0201f520(), s32 *, 0xC);
    temp_r4 = func_0202a374(temp_r5 + 4);
    return temp_r4 + func_0202a384(temp_r5 + 4);
}
