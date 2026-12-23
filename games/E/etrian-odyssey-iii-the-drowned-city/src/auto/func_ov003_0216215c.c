/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020d6b68();                              /* extern */

s32 func_ov003_0216215c(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(func_020d6b68(), s32 *, 0x95C);
    if ((temp_r0 == 7) || ((u32) (temp_r0 - 9) <= 0x12U)) {
        return 1;
    }
    return 0;
}
