/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_0213f8dc();                        /* extern */

s32 func_ov001_0213c5d0(void) {
    void *temp_r0;

    temp_r0 = func_ov001_0213f8dc();
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 0x34);
    }
    return 0;
}
