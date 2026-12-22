/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020d89d8();                              /* extern */
s32 *func_020d89e8();                    /* extern */

s32 func_020d8bb4(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_020d89d8();
    if (M2C_FIELD(temp_r0, s32 *, 0x2C) == 1) {
        return 0;
    }
    if (arg0 == 5) {
        return 1;
    }
    if (*func_020d89e8(temp_r0, arg0) & 1) {
        return 1;
    }
    return 0;
}
