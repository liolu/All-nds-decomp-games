/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e6b4();                    /* extern */

s32 func_02038e8c(s32 arg0) {
    s32 var_r6;

    var_r6 = func_0202e6b4(0, arg0 >> 3) * 8;
    if (func_0202e6b4(0, 1) == 0) {
        var_r6 *= -1;
    }
    return var_r6;
}
