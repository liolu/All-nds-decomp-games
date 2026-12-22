#include "m2c.h"

void *func_02057d10();                              /* extern */

s32 func_0205a414(void) {
    s32 temp_r2;
    void *temp_r0;

    temp_r0 = func_02057d10();
    if (temp_r0 == NULL) {
        return 0;
    }
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0x10) < 9) {
        return 0;
    }
    temp_r2 = M2C_FIELD(temp_r0, s32 *, 0x11C);
    if (temp_r2 >= (s32) M2C_FIELD(temp_r0, s32 *, 0xA8)) {
        return 0;
    }
    return M2C_FIELD(temp_r0, s32 *, 0xA0) + temp_r2;
}
