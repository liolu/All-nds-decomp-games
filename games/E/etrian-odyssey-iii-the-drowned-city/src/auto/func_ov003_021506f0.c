/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_0214fab0();                        /* extern */

s16 func_ov003_021506f0(void) {
    void *temp_r0;

    temp_r0 = func_ov003_0214fab0();
    if (temp_r0 == NULL) {
        return -1;
    }
    return M2C_FIELD((temp_r0 + (M2C_FIELD(temp_r0, s32 *, 0x3C) * 2)), s16 *, 0x60);
}
