/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204a6e8();                                /* extern */

void func_ov001_021589f8(void) {
    s32 temp_r0;
    u8 var_ip;
    void *temp_r1;

    temp_r0 = func_0204a6e8();
    var_ip  = 0;
    do {
        if (var_ip != 2) {
            temp_r1                           = temp_r0 + (var_ip * 8);
            M2C_FIELD(temp_r1, s32 *, 0x3ACC) = -0x87;
            M2C_FIELD(temp_r1, s8 *, 0x3AD0)  = 0;
        }
        var_ip += 1;
    } while ((u32) var_ip < 4U);
}
