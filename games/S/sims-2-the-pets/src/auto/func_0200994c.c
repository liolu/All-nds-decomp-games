/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200994c(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x1B8);
    if (temp_r2 < -0xC00) {
        return 0;
    }
    if (temp_r2 < -0x400) {
        return 1;
    }
    if (temp_r2 < 0x733) {
        return 2;
    }
    if (temp_r2 < 0xC00) {
        return 3;
    }
    return 4;
}
