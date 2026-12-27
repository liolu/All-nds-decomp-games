/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0213256c();                          /* extern */

s32 func_ov001_02132f90(s32 arg0) {
    if ((arg0 < 0) || (arg0 >= 4)) {
        return 0;
    }
    return M2C_FIELD((func_ov001_0213256c() + (arg0 * 8)), s32 *, 4);
}
