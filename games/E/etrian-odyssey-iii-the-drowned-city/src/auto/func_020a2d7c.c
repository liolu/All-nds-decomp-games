/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201c730();                                /* extern */
s32 func_020b9228();                                /* extern */
s32 func_020c57c8();                    /* extern */

void func_020a2d7c(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_0201c730();
    if ((temp_r0 != 0) && (temp_r0 != 1)) {
        if (func_020b9228() == 0) {
            return;
        }
        if (func_020c57c8(func_020b9228(), 1) == 1) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 8;
        }
    }
}
