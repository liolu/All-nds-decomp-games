/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020c75d8();                              /* extern */
s32 func_020c77f8();                             /* extern */

s32 func_020b472c(s32 arg0) {
    s32 var_r5;
    void *temp_r0;

    var_r5 = 0;
loop_1:
    if (func_020c77f8(var_r5) != -1) {
        temp_r0 = func_020c75d8();
        if ((M2C_FIELD(temp_r0, s32 *, 0) == 0xA) && (M2C_FIELD(temp_r0, s16 *, 6) == arg0)) {
            return 1;
        }
    }
    var_r5 += 1;
    if (var_r5 >= 4) {
        return 0;
    }
    goto loop_1;
}
