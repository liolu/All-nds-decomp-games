/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov002_021432e0();                        /* extern */

void func_020b4b44(void) {
    void *temp_r0;

    temp_r0                         = func_ov002_021432e0();
    M2C_FIELD(temp_r0, s32 *, 0x38) = -1;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x40) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
    M2C_FIELD(temp_r0, s16 *, 0x48) = 0;
}
