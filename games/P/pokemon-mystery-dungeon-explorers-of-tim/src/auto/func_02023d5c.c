#include "m2c.h"

void *func_0201f520();                              /* extern */

s32 func_02023d5c(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(func_0201f520(), void **, 0xC), s32 *, 0x198);
    if ((temp_r0 != 7) && (temp_r0 != 8)) {
        return 1;
    }
    return 0;
}
