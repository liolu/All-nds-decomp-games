/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_0214761c();                        /* extern */

void func_ov003_02147ce0(s32 arg0) {
    void *temp_r0;

    if (func_ov003_0214761c() == NULL) {
        return;
    }
    if (M2C_FIELD(func_ov003_0214761c(), s32 *, 0x40) == 0) {
        return;
    }
    temp_r0                      = func_ov003_0214761c();
    M2C_FIELD(temp_r0, s32 *, 8) = arg0;
    M2C_FIELD(temp_r0, s32 *, 4) = 2;
}
