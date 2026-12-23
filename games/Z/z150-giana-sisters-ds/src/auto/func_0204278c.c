/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_ov000_02076bd8();         /* extern */

s32 func_0204278c(void *arg0, M2C_UNK arg1, s32 *arg2, s32 *arg3) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2A0);
    if ((temp_r0 != 0) && (M2C_FIELD(arg0, u8 *, 0x2B3) != 0)) {
        temp_r0_2 = func_ov000_02076bd8(temp_r0, M2C_FIELD(arg0, s32 *, 0x2A8), arg1);
        if (temp_r0_2 != 0) {
            *arg2 = temp_r0_2;
            *arg3 = (s32) M2C_FIELD(arg0, u16 *, 0x2B0);
            return 1;
        }
    }
    return 0;
}
