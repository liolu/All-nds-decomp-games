/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0206e920(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x5FC) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x658) == 0x12) {
        return 1;
    }
    return 0;
}
