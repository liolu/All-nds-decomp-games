/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020d028c();                           /* extern */
s8 func_020d02ac();                              /* extern */
s32 func_020d02dc();                                /* extern */

void func_020d02ec(void) {
    s32 temp_r0;
    s32 var_r6;
    s8 temp_r0_2;
    void *temp_r4;

    temp_r0 = func_020d02dc();
    var_r6  = 0;
    if (temp_r0 <= 0) {
        return;
    }
    do {
        temp_r4   = func_020d028c(var_r6);
        temp_r0_2 = func_020d02ac(var_r6);
        var_r6 += 1;
        M2C_FIELD(temp_r4, s8 *, 0xF2) = temp_r0_2;
    } while (var_r6 < temp_r0);
}
