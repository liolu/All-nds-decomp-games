/* compiler: 1.2/sp4 */
#include "m2c.h"

u32 _s32_div_f();                    /* extern */

s32 func_0202f8e4(s32 arg0) {
    s32 temp_r5;
    s32 temp_r0;
    s32 temp_r2;
    s32 var_r3;

    temp_r5 = M2C_FIELD(arg0, u32 *, 0x28);
    temp_r0 = _s32_div_f(0x100, temp_r5);
    temp_r2 = temp_r5 >> 0x1F;
    var_r3  = 0x80 - ((((s32) temp_r5 / 2)) * temp_r0);
    if (((temp_r5 % 2)) == 0) {
        var_r3 += ((s32) temp_r0 / 2);
    }
    return (M2C_FIELD(arg0, s32 *, 0x24) * temp_r0) + var_r3;
}
