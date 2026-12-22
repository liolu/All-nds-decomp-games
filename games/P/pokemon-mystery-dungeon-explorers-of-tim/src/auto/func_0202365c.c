#include "m2c.h"

void *func_0201f520();                              /* extern */

s32 func_0202365c(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(func_0201f520(), void **, 0xC), s32 *, 0x198);
    if ((temp_r0 != 6) && (temp_r0 != 7)) {
        return 1;
    }
    return 0;
}
