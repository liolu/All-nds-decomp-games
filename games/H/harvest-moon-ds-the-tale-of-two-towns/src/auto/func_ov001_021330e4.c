/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0213256c();                          /* extern */

s8 func_ov001_021330e4(s32 arg0) {
    if (M2C_FIELD((func_ov001_0213256c() + (arg0 * 8)), s32 *, 0x24) == 0) {
        return -1;
    }
    return M2C_FIELD((func_ov001_0213256c() + (arg0 * 8)), s8 *, 0x20);
}
