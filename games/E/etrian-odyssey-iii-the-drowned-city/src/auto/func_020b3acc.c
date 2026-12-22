/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020c79cc();                    /* extern */

s32 func_020b3acc(void) {
    s16 var_r5;

    var_r5 = 0x800;
loop_1:
    if (func_020c79cc(var_r5, 3) != 0) {
        return 1;
    }
    var_r5 += 1;
    if ((s32) var_r5 >= 0x880) {
        return 0;
    }
    goto loop_1;
}
