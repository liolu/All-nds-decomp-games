/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0203dfd8();                             /* extern */

s32 func_0202dc64(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_0203dfd8(arg0 + 0x428);
    if (temp_r0 != -1) {
        if (M2C_FIELD(arg0, s32 *, 0x5B8) == temp_r0) {
            M2C_FIELD(arg0, s32 *, 0x5B8) = -1;
        }
        return 1;
    }
    return 0;
}
