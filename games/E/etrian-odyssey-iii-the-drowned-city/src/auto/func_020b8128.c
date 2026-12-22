/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020b4cf0();                              /* extern */

s32 func_020b8128(void) {
    s32 var_r1;
    void *temp_r0;

    temp_r0 = func_020b4cf0();
    var_r1  = 0;
    if (temp_r0 != NULL) {
        var_r1 = M2C_FIELD(temp_r0, s32 *, 0x184);
    }
    return var_r1;
}
