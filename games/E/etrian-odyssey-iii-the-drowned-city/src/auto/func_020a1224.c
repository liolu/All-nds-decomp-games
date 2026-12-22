/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201bbb0();                                /* extern */

s32 func_020a1224(s32 arg0) {
    if ((arg0 < 0) || (arg0 >= 5)) {
        return 0;
    }
    return M2C_FIELD((func_0201bbb0() + (arg0 * 4)), s32 *, 0x20E0);
}
