/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204d5ac();                        /* extern */
void *func_0208edf4();                              /* extern */

s32 func_020988ec(void) {
    s32 temp_r6;
    s32 var_r4;
    s32 var_r5;

    temp_r6 = M2C_FIELD(func_0208edf4(), s32 *, 0x40);
    var_r4  = 1;
    var_r5  = 1;
    if ((func_0204d5ac(temp_r6 + 0x30, 0x5F) == 0) && (func_0204d5ac(temp_r6 + 0x30, 0x60) == 0)) {
        var_r5 = 0;
    }
    if ((var_r5 == 0) && (func_0204d5ac(temp_r6 + 0x30, 0x61) == 0)) {
        var_r4 = 0;
    }
    return var_r4;
}
