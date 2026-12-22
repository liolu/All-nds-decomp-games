/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020b4cf0();                              /* extern */

s32 func_020b82ac(void) {
    void *temp_r0;

    temp_r0 = func_020b4cf0();
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x3AC) == 1)) {
        return 1;
    }
    return 0;
}
