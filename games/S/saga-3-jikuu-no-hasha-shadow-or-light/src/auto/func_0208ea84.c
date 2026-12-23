/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0205a1c4();                        /* extern */
s32 func_0205a324();                        /* extern */
s32 func_0208ea3c();                                /* extern */

s32 func_0208ea84(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_0208ea3c();
    temp_r0   = func_0205a1c4(M2C_FIELD(arg0, s32 *, 0xC), temp_r0_2);
    if ((temp_r0 != 0) && (arg2 < func_0205a324(M2C_FIELD(arg0, s32 *, 0xC), temp_r0_2))) {
        return temp_r0 + (0xC * arg2);
    }
    return 0;
}
