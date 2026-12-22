/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov000_02215bbc();                       /* extern */

s32 func_020412b4(void) {
    s32 var_r4;

    var_r4 = 0xA;
loop_1:
    if (func_ov000_02215bbc(var_r4) == 0) {
        return 0;
    }
    var_r4 += 1;
    if (var_r4 > 0x26) {
        return 1;
    }
    goto loop_1;
}
