/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020d032c();                              /* extern */

s32 func_020d07d8(void) {
    void *temp_r0;

    temp_r0 = func_020d032c();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x12C) != 1) {
        return 1;
    }
    return 0;
}
