/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020d13d4();                                /* extern */

s16 func_020d158c(s32 arg0) {
    return M2C_FIELD((func_020d13d4() + (arg0 * 2)), s16 *, 0x48);
}
