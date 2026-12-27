/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02075dec();                /* extern */

void func_ov001_02075f20(void **arg0) {
    void *temp_r0;
    void *temp_r1;

    temp_r0 = *arg0;
    if (func_ov001_02075dec(temp_r0, M2C_FIELD(temp_r0, u8 *, 0x1C)) == 0) {
        temp_r1                        = *arg0;
        M2C_FIELD(temp_r1, u8 *, 0x1C) = (u8) (((s8) M2C_FIELD(temp_r1, u8 *, 0x1C) + 2) & 7);
    }
}
