/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207c0f8();                             /* extern */
void *func_ov003_0213a9dc();                        /* extern */

void func_ov003_0213b2d8(void) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0                         = func_ov003_0213a9dc();
    temp_r0_2                       = func_0207c0f8(M2C_FIELD(temp_r0, s32 *, 8));
    M2C_FIELD(temp_r0, s32 *, 0x24) = temp_r0_2;
    M2C_FIELD(temp_r0, s32 *, 0x28) = temp_r0_2;
}
