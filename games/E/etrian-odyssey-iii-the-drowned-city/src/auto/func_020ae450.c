/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020ae3fc();                              /* extern */

void func_020ae450(s32 arg0) {
    s8 var_r1;
    void *temp_r0;

    temp_r0 = func_020ae3fc();
    var_r1  = 1;
    if (arg0 == 0) {
        var_r1 = 0;
    }
    M2C_FIELD(temp_r0, s8 *, 0x14) = var_r1;
}
