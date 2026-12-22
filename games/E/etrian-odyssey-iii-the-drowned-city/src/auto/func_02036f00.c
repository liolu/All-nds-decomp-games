/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02036964();                                /* extern */

s32 func_02036f00(s32 arg0) {
    if (M2C_FIELD((func_02036964() + (arg0 * 4)), s32 *, 0xD8) == 1) {
        return 1;
    }
    return 0;
}
