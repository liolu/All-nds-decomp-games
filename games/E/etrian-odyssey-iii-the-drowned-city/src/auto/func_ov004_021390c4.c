/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov004_02136d78();                          /* extern */

s32 func_ov004_021390c4(u32 arg0) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_ov004_02136d78();
    var_r1  = 0;
    if (arg0 < 5U) {
        var_r1 = (arg0 * 0x14) + (temp_r0 + 0x38);
    }
    return var_r1;
}
