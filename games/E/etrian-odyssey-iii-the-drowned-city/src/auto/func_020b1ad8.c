/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern void *data_02135e44;

s32 func_020b1ad8(void) {
    if (data_02135e44 == NULL) {
        return 0;
    }
    return M2C_FIELD(data_02135e44, s32 *, 0x3C);
}
