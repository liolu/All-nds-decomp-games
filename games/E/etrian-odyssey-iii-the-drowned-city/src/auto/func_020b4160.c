/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020b39e8();                              /* extern */

s32 func_020b4160(void) {
    void *temp_r0;

    temp_r0 = func_020b39e8();
    if (temp_r0 == NULL) {
        return 1;
    }
    if (M2C_FIELD(temp_r0, s32 *, 4) == 0) {
        return 1;
    }
    return 0;
}
