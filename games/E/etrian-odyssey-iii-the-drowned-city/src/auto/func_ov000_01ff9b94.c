/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov000_01ff9b5c();                          /* extern */
s32 func_ov000_01ff9b6c();                          /* extern */
s32 func_ov000_01ffa8c8();                       /* extern */
s32 func_ov000_01ffa8f0();                       /* extern */

s32 func_ov000_01ff9b94(s32 arg0) {
    s32 temp_r4;
    s32 var_r4;

    temp_r4 = func_ov000_01ff9b5c();
    var_r4  = ((arg0 * func_ov000_01ff9b6c()) + temp_r4) << 0xC;
    if (func_ov000_01ffa8c8(arg0) == 1) {
        var_r4 += func_ov000_01ffa8f0(arg0) << 0xC;
    }
    return var_r4;
}
