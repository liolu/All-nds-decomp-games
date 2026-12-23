/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_02144870();                        /* extern */

void func_ov003_02147498(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                          = func_ov003_02144870();
    M2C_FIELD(temp_r0, s32 *, 0x108) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x180) = arg1;
}
