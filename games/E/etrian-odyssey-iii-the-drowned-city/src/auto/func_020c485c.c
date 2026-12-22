/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020c463c();                                /* extern */

s32 func_020c485c(s32 arg0) {
    return M2C_FIELD((func_020c463c() + (arg0 * 4)), s32 *, 0xC3C);
}
