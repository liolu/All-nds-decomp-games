/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020ccf64();                              /* extern */

s32 func_020ced78(void) {
    void *temp_r0;

    temp_r0 = func_020ccf64();
    if (temp_r0 == NULL) {
        return 0;
    }
    return M2C_FIELD(temp_r0, s32 *, 0x34);
}
