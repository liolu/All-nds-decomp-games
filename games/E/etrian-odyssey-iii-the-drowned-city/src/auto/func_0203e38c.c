/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203e38c(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 < 0) {
        return 0;
    }
    if (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x5C)) {
        return 0;
    }
    if (arg2 < 0) {
        return 0;
    }
    if (arg2 < (s32) M2C_FIELD(arg0, s32 *, 0x60)) {
        return 1;
    }
    return 0;
}
