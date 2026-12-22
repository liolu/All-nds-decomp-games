/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020b946c(s32 arg0, u32 arg1) {
    if (arg1 >= 5U) {
        return 0;
    }
    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x10);
}
