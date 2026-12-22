/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020ccf64();                              /* extern */

void func_020ceedc(s32 arg0) {
    s8 var_r1;
    void *temp_r0;

    temp_r0 = func_020ccf64();
    if (temp_r0 == NULL) {
        return;
    }
    var_r1 = 1;
    if (arg0 != 1) {
        var_r1 = 0;
    }
    M2C_FIELD(temp_r0, s8 *, 0xAA) = var_r1;
}
