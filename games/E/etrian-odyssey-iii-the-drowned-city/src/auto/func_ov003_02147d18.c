/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_0214761c();                        /* extern */

s32 func_ov003_02147d18(void) {
    if ((func_ov003_0214761c() != NULL) && (M2C_FIELD(func_ov003_0214761c(), s32 *, 4) == 0)) {
        return 1;
    }
    return 0;
}
