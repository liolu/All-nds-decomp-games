/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_021017d0();                   /* extern */

s32 func_ov001_020c1428(void) {
    s32 var_r4;

    var_r4 = 1;
    if (func_ov001_021017d0(1) != 0) {
        var_r4 = 0;
    }
    return var_r4;
}
