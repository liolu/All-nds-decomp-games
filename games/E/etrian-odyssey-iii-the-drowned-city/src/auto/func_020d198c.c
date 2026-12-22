/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020d0a0c();                              /* extern */

s32 func_020d198c(s32 arg0) {
    s32 var_r4;
    void *temp_r0;

    var_r4  = 0;
    temp_r0 = func_020d0a0c();
    if (arg0 < (s32) M2C_FIELD(temp_r0, s32 *, 0x70C)) {
        var_r4 = (arg0 * 0x118) + (s32) (temp_r0 + 0x18);
    }
    return var_r4;
}
