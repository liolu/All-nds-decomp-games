/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0228c0dc();                   /* extern */

u8 func_ov003_0228cdcc(void) {
    s32 temp_r0;
    u8 var_r3;

    temp_r0 = func_ov003_0228c0dc(0x10);
    var_r3  = 0;
loop_1:
    if (M2C_FIELD(((var_r3 * 0x24) + temp_r0), u8 *, 0x303) != 0) {
        var_r3 += 1;
        if ((u32) var_r3 < 9U) {
            goto loop_1;
        }
    }
    return var_r3;
}
