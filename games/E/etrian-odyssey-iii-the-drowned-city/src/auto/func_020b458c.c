/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020c75d8();                              /* extern */
s32 func_020c77f8();                             /* extern */

s16 func_020b458c(void) {
    s16 var_r5;
    s32 var_r6;
    void *temp_r0;

    var_r5 = 0;
    var_r6 = 0;
loop_1:
    if ((func_020c77f8(var_r6) != -1) && (temp_r0 = func_020c75d8(), (M2C_FIELD(temp_r0, s32 *, 0) == 2))) {
        var_r5 = M2C_FIELD(temp_r0, s16 *, 6);
    } else {
        var_r6 += 1;
        if (var_r6 < 4) {
            goto loop_1;
        }
    }
    return var_r5;
}
