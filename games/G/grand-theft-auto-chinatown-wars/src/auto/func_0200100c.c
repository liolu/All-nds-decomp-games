/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02000ffc();                               /* extern */

s32 func_0200100c(void *arg0) {
    u32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        temp_r0 = *func_02000ffc() - 8;
        if (temp_r0 > 0x20U) {
            return temp_r0 - 0x20;
        }
    }
    return 0;
}
