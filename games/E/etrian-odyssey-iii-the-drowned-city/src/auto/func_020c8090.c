/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207e160();                                /* extern */
s32 func_020c7d5c();                          /* extern */

void func_020c8090(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0207e160();
    if (!(temp_r4 & func_020c7d5c(arg0))) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 8)    = 1;
    M2C_FIELD(arg0, s32 *, 0x18) = 2;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
