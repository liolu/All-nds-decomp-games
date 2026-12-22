/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020369c0();                                /* extern */

s32 func_0204bd38(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020369c0() != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
