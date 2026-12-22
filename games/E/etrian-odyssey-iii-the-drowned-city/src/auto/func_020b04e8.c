/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020b02b4();                                /* extern */

u16 func_020b04e8(s32 arg0) {
    u16 var_r4;

    var_r4 = 0;
    if (func_020b02b4() != 0) {
        var_r4 = arg0 - 0x39C;
    }
    return var_r4;
}
