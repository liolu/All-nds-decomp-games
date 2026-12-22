/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020822c0();                              /* extern */

s16 func_020833c4(void) {
    void *temp_r0;

    if (func_020822c0() == NULL) {
        return -1;
    }
    temp_r0 = func_020822c0();
    return M2C_FIELD((temp_r0 + (M2C_FIELD(temp_r0, s32 *, 0x2C) * 8)), s16 *, 0x62);
}
