/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_0214bb64();                        /* extern */

s32 func_ov003_0214c3dc(void) {
    void *temp_r0;

    temp_r0 = func_ov003_0214bb64();
    if (temp_r0 == NULL) {
        return -1;
    }
    return M2C_FIELD(temp_r0, s32 *, 0x24);
}
