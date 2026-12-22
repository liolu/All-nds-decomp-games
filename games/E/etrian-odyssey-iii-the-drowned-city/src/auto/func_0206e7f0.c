/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0206dea4();                                /* extern */

s16 func_0206e7f0(s32 arg0) {
    s16 var_r4;

    var_r4 = 0;
    if (func_0206dea4() == 0x15) {
        var_r4 = arg0 + 0xFFFFF9C1;
    }
    return var_r4;
}
