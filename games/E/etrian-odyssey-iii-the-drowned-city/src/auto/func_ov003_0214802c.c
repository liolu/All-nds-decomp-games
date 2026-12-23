/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_0214761c();                        /* extern */

s32 func_ov003_0214802c(void) {
    if ((func_ov003_0214761c() != NULL) && (M2C_FIELD(func_ov003_0214761c(), s32 *, 0x40) != 0)) {
        return M2C_FIELD(func_ov003_0214761c(), s32 *, 0x24);
    }
    return -1;
}
