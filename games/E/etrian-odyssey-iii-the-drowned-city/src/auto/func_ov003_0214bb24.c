/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020b3970();                              /* extern */

s8 func_ov003_0214bb24(void) {
    s8 temp_r0_2;
    s8 var_r4;
    void *temp_r0;

    var_r4  = -1;
    temp_r0 = func_020b3970();
    if ((temp_r0 != NULL) && ((s32) M2C_FIELD(temp_r0, s32 *, 0x18) >= 0xA)) {
        temp_r0_2 = M2C_FIELD(temp_r0, s8 *, 0x56);
        if ((s32) temp_r0_2 >= 0) {
            var_r4 = temp_r0_2;
        }
    }
    return var_r4;
}
