/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0203dc78(void *arg0, u32 arg1) {
    s32 temp_r2;

    if (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0x18C)) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x188);
        if (temp_r2 != 0) {
            return temp_r2 + (0x58 * arg1);
        }
    }
    return 0;
}
