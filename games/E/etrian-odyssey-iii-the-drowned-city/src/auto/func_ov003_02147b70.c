/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207acc8();                                /* extern */
void *func_ov003_0214761c();                        /* extern */

void func_ov003_02147b70(void) {
    void *temp_r0;
    void *temp_r0_2;

    if (func_ov003_0214761c() == NULL) {
        return;
    }
    if (M2C_FIELD(func_ov003_0214761c(), s32 *, 0x40) != 0) {
        temp_r0                         = func_ov003_0214761c();
        M2C_FIELD(temp_r0, s32 *, 0x30) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x3C) = 1;
        return;
    }
    if (func_0207acc8() == 0) {
        return;
    }
    temp_r0_2                         = func_ov003_0214761c();
    M2C_FIELD(temp_r0_2, s32 *, 0x30) = 2;
    M2C_FIELD(temp_r0_2, s32 *, 0x3C) = 1;
}
