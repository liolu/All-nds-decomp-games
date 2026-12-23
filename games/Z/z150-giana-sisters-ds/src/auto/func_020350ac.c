/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0203488c();                             /* extern */

void func_020350ac(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0x48) = 0;
        return;
    }
    if (func_0203488c(arg1) != 0) {
        M2C_FIELD(arg0, s16 *, 0x44) = 0;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x46) = 0;
}
