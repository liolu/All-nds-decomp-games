/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0204dab8(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r1 != 0) {
        return temp_r1 - M2C_FIELD(arg0, s32 *, 0x1C);
    }
    return 0;
}
