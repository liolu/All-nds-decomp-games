/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_0205a200();       /* extern */
s32 func_020b928c();                     /* extern */

s32 func_020b9344(void *arg0, s16 arg1) {
    s32 sp4;

    if (func_0205a200(arg0 + 0x5D78, arg1, &sp4, 0, 1) != 0) {
        M2C_FIELD(arg0, s16 *, 0x7434) = arg1;
        if (func_020b928c(arg0, (s16) sp4) != 0) {
            M2C_FIELD(arg0, s32 *, 0x7454) = (s32) (M2C_FIELD(arg0, s32 *, 0x7454) & ~2);
            return 1;
        }
    }
    return 0;
}
