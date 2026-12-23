/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_0214761c();                        /* extern */

void func_ov003_02147e60(void) {
    void *temp_r0;

    if (func_ov003_0214761c() == NULL) {
        return;
    }
    temp_r0                         = func_ov003_0214761c();
    M2C_FIELD(temp_r0, s32 *, 4)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
}
