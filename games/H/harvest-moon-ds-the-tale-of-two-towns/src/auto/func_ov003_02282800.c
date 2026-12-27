/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov003_0228283c();                        /* extern */
s32 func_ov003_02283c14();                          /* extern */

s32 func_ov003_02282800(void) {
    u8 temp_r1;
    void *temp_r0;

    temp_r0 = func_ov003_0228283c();
    temp_r1 = M2C_FIELD(temp_r0, u8 *, 0x12DE);
    if (((u32) temp_r1 >= 3U) && ((u32) temp_r1 <= 0xAU) && (M2C_FIELD(temp_r0, u8 *, 0x12DF) == 1)) {
        return func_ov003_02283c14();
    }
    return 0;
}
