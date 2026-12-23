/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov003_0214761c();                          /* extern */

s32 func_ov003_02147ae4(s32 arg0) {
    return M2C_FIELD((func_ov003_0214761c() + (arg0 * 4)), s32 *, 0x10);
}
