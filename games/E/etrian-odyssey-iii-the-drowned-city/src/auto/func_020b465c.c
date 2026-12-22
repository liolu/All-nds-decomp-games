/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020c75d8();                              /* extern */
s32 func_020c77f8();                             /* extern */

s32 func_020b465c(void) {
    s32 var_r5;
    s32 var_r6;
    void *temp_r0;

    var_r5 = 0;
    var_r6 = 0;
    do {
        if (func_020c77f8(var_r6) != -1) {
            temp_r0 = func_020c75d8();
            if (M2C_FIELD(temp_r0, s32 *, 0) == 7) {
                var_r5 += M2C_FIELD(temp_r0, s16 *, 6);
            }
        }
        var_r6 += 1;
    } while (var_r6 < 4);
    return var_r5;
}
