/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020a9c68();                              /* extern */

u8 func_020adf00(void) {
    u8 var_r4;
    void *temp_r0;

    var_r4  = 0;
    temp_r0 = func_020a9c68();
    if (temp_r0 != NULL) {
        var_r4 = (u8) M2C_FIELD(temp_r0, s32 *, 0xBC);
    }
    return var_r4;
}
