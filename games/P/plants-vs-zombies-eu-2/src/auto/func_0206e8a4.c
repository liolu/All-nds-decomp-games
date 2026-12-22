/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0206e8a4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x5FC) == 0) {
        return 0;
    }
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x658) - 0x42) <= 9U) {
        return 1;
    }
    return 0;
}
