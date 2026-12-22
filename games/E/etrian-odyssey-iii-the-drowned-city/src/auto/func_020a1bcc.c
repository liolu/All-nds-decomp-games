/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02085018();                                /* extern */
void *func_020a1b88();                              /* extern */

s32 func_020a1bcc(void) {
    void *temp_r0;

    temp_r0 = func_020a1b88();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (((s32) M2C_FIELD(temp_r0, s16 *, 0xA) >= 0) && (func_02085018() != 0)) {
        return 0;
    }
    if (((s32) M2C_FIELD(temp_r0, s16 *, 0) >= 0) && (func_02085018() == 0)) {
        return 0;
    }
    if (((s32) M2C_FIELD(temp_r0, s16 *, 2) >= 0) && (func_02085018() == 0)) {
        return 0;
    }
    if (((s32) M2C_FIELD(temp_r0, s16 *, 4) >= 0) && (func_02085018() != 0)) {
        return 0;
    }
    return 1;
}
