/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020c94a8();                                /* extern */

s32 func_020c94d4(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x24) + func_020c94a8()), s32 *, 8);
}
