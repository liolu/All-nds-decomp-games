/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_021426c0();                        /* extern */
s32 func_ov003_02144100();                   /* extern */

void func_ov003_02143d3c(void) {
    void *temp_r4;

    temp_r4 = func_ov003_021426c0();
    if ((u32) (func_ov003_02144100(3) - 1) <= 1U) {
        M2C_FIELD(temp_r4, s8 *, 0x35)  = 0;
        M2C_FIELD(temp_r4, s32 *, 0x24) = 0;
    }
}
