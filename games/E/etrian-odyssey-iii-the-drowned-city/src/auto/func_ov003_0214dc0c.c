/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov003_0214bb54();                          /* extern */

s32 func_ov003_0214dc0c(u32 arg0) {
    s32 temp_r0;

    temp_r0 = func_ov003_0214bb54();
    if (arg0 < 7U) {
        return M2C_FIELD((temp_r0 + (arg0 * 4)), s32 *, 4);
    }
    return 0;
}
