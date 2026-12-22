/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02038438();                                /* extern */

s32 func_0204c028(void) {
    s32 var_r4;

    var_r4 = 0;
    if ((func_02038438() == 4) || (func_02038438() == 5) || (func_02038438() == 6)) {
        var_r4 = 1;
    }
    return var_r4;
}
