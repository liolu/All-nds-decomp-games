/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020b7d30(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 4);
}
