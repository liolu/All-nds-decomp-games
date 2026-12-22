/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0208b08c();                             /* extern */

s32 func_0208b0a8(void) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if (func_0208b08c(var_r4) == 0) {
        return 0;
    }
    var_r4 += 1;
    if (var_r4 >= 2) {
        return 1;
    }
    goto loop_1;
}
