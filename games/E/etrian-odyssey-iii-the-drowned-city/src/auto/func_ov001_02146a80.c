/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov001_02146a80(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0) {
        M2C_FIELD(arg0, s32 *, 0x2F4) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x2F4) = (s32) (M2C_FIELD(arg0, s32 *, 0x2F4) | arg1);
    return 1;
}
