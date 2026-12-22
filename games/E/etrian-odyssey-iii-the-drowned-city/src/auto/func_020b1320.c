/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern void *data_02135e40;

s32 func_020b1320(void) {
    if (data_02135e40 == NULL) {
        return 0;
    }
    return M2C_FIELD(data_02135e40, s32 *, 0x10);
}
