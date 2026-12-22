/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 *func_020c75d8();                               /* extern */
s32 func_020c77f8();                             /* extern */

s32 func_020b477c(void) {
    s32 var_r5;

    var_r5 = 0;
loop_1:
    if ((func_020c77f8(var_r5) != -1) && (*func_020c75d8() == 0xB)) {
        return 1;
    }
    var_r5 += 1;
    if (var_r5 >= 4) {
        return 0;
    }
    goto loop_1;
}
