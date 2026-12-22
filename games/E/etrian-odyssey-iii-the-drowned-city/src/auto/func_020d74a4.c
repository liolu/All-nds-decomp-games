/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206a384();                              /* extern */

s32 func_020d74a4(void) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(func_0206a384(), u8 *, 1);
    if (((u32) temp_r0 >= 3U) && ((u32) temp_r0 <= 0xCU)) {
        return 1;
    }
    if ((u32) (u8) (temp_r0 + 0xF3) <= 1U) {
        return 2;
    }
    return 0;
}
