/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0201d27c(u8 *arg0, u32 arg1) {
    u8 temp_r2;

    temp_r2 = *arg0;
    if (temp_r2 == 0) {
        return 0;
    }
    if ((arg1 >= (u32) temp_r2) && (arg1 != 0xFF)) {
        return 0;
    }
    if (arg1 == 0xFF) {
        return M2C_FIELD((arg0 + ((temp_r2 - 1) * 4)), s32 *, 4);
    }
    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 4);
}
