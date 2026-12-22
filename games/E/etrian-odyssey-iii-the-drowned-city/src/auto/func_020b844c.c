/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020b4cf0();                              /* extern */

void func_020b844c(void) {
    void *temp_r0;

    temp_r0 = func_020b4cf0();
    if (M2C_FIELD(temp_r0, s32 *, 0x16C) == 4) {
        M2C_FIELD(temp_r0, s32 *, 0x3B0) = 1;
    }
}
