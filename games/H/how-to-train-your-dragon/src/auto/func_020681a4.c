/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020681a4(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x44) == 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x3C);
        if ((temp_r0 >= 1) && (temp_r0 < 4)) {
            return 1;
        }
    }
    return 0;
}
