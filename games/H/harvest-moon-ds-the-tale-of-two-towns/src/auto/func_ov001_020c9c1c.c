/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0212fde0();                   /* extern */

s32 func_ov001_020c9c1c(void) {
    s32 var_r5;

    var_r5 = -1;
    if (func_ov001_0212fde0(0xE00) != 0) {
        var_r5 = 0x10;
    } else if (func_ov001_0212fde0(0xE01) != 0) {
        var_r5 = 0x18;
    }
    return var_r5;
}
