/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020709fc();                            /* extern */

void func_02070bd0(void) {
    s32 temp_r2;
    u8 var_r6;
    void *temp_r0;

    var_r6 = 0;
    do {
        temp_r0                         = func_020709fc(var_r6);
        temp_r2                         = M2C_FIELD(temp_r0, s32 *, 4);
        M2C_FIELD(temp_r0, s32 *, 0x10) = temp_r2;
        M2C_FIELD(temp_r0, s32 *, 0xC)  = temp_r2;
        M2C_FIELD(temp_r0, s32 *, 8)    = temp_r2;
        M2C_FIELD(temp_r0, s32 *, 0x14) = 4;
        var_r6 += 1;
        M2C_FIELD(temp_r0, s8 *, 0x18) = 0x1F;
    } while ((u32) var_r6 < 3U);
}
