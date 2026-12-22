/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020a9c68();                              /* extern */
void *func_020ae3fc();                              /* extern */

s8 func_020ae470(void) {
    s8 var_r2;
    void *temp_r0;
    void *temp_r4;

    temp_r4 = func_020ae3fc();
    temp_r0 = func_020a9c68();
    var_r2  = -1;
    if (M2C_FIELD(temp_r4, u8 *, 0x14) == 2) {
        var_r2 = (s8) M2C_FIELD(temp_r0, s32 *, 0x60);
    }
    return var_r2;
}
