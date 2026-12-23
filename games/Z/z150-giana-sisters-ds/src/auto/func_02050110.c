/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02050110(void *arg0, u8 *arg1) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0xE);
    if (temp_r0 != 0xFF) {
        *arg1 = temp_r0;
        return 1;
    }
    return 0;
}
