/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020c067c();                         /* extern */

s32 func_020c076c(void) {
    s32 var_r4;

    if (func_020c067c(0) > 0) {
        return 0;
    }
    if (func_020c067c(1) > 0) {
        return 1;
    }
    if (func_020c067c(2) > 0) {
        return 2;
    }
    var_r4 = 3;
    if (func_020c067c(3) <= 0) {
        var_r4 = -1;
    }
    return var_r4;
}
