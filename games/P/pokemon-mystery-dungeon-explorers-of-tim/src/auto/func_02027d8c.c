#include "m2c.h"

void *func_0201f520();                              /* extern */

s32 func_02027d8c(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(func_0201f520(), void **, 0xC), s32 *, 0xA0);
    if ((temp_r0 != 2) && (temp_r0 != 4)) {
        return 1;
    }
    return 0;
}
