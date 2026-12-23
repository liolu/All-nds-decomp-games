/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020b3970();                              /* extern */

s32 func_ov003_02148a88(void) {
    void *temp_r0;

    temp_r0 = func_020b3970();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s8 *, 0x57) == 1) {
        return 1;
    }
    return 0;
}
