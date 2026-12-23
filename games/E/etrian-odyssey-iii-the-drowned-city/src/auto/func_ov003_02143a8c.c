/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020a0c5c();                              /* extern */

s32 func_ov003_02143a8c(void) {
    void *temp_r0;

    temp_r0 = func_020a0c5c();
    if (temp_r0 == NULL) {
        return 0;
    }
    if ((u32) M2C_FIELD(temp_r0, u8 *, 3) >= 0x1EU) {
        return 1;
    }
    return 0;
}
