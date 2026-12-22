/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02085018();                                /* extern */
s32 func_020851c8();                                /* extern */
void *func_020b3864();                              /* extern */

s32 func_020b38c8(void) {
    void *temp_r0;

    temp_r0 = func_020b3864();
    if (((s32) M2C_FIELD(temp_r0, s16 *, 8) >= 0) && (func_02085018() != 0)) {
        return 0;
    }
    if (((s32) M2C_FIELD(temp_r0, s16 *, 6) >= 0) && (func_02085018() == 0)) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s16 *, 4) == -1) {
        return 1;
    }
    if (M2C_FIELD(temp_r0, s16 *, 4) == func_020851c8()) {
        return 1;
    }
    return 0;
}
