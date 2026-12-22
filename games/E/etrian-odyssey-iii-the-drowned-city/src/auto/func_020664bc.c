/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0204a6e8();                              /* extern */

s32 func_020664bc(void) {
    void *temp_r0;

    temp_r0                           = func_0204a6e8();
    M2C_FIELD(temp_r0, s32 *, 0x1E10) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1E10) | 0x10);
    return 1;
}
