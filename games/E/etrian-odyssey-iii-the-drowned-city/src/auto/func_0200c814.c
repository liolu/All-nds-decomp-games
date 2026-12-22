/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020076f4();           /* extern */

s32 func_0200c814(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020076f4(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        var_r4 = 1;
    }
    return var_r4;
}
