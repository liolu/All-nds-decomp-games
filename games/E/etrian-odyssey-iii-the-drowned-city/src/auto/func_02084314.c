/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02083ca4();                                /* extern */
void *func_02083d28();                      /* extern */

s32 func_02084314(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_02083d28(func_02083ca4(), arg0);
    if ((M2C_FIELD(temp_r0, s32 *, 0) == 0) && (arg0 != 8)) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x10) == 0) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0xC) != 0) {
        return 1;
    }
    return 0;
}
