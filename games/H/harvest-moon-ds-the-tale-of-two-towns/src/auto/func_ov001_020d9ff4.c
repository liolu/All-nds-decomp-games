/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020d9ff4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 2) == 3) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 8);
}
