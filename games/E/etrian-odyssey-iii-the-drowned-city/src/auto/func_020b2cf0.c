/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern void *data_02135e44;

s32 func_020b2cf0(void) {
    if (data_02135e44 == NULL) {
        return 1;
    }
    if ((u32) (M2C_FIELD(data_02135e44, s32 *, 0x40) - 6) > 1U) {
        return 1;
    }
    return 0;
}
