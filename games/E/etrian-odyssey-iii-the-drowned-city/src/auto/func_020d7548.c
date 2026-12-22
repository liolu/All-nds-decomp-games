/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020d6c5c();                              /* extern */

s32 func_020d7548(void) {
    void *temp_r0;

    temp_r0 = func_020d6c5c();
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0xD6C) == 1)) {
        return 1;
    }
    return 0;
}
