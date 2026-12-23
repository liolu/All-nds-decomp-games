/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02053510();                                /* extern */

s32 func_0204fb28(void *arg0) {
    u32 temp_r4;

    temp_r4                      = func_02053510() - M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x18) = func_02053510();
    if (temp_r4 < 0x20U) {
        return 0;
    }
    if (temp_r4 <= 0x140U) {
        return 1;
    }
    return 0;
}
