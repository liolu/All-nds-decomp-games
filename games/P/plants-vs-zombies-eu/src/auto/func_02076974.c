/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02059494();                   /* extern */
s32 func_020769dc();                          /* extern */

s32 func_02076974(void *arg0, s32 arg1) {
    if ((arg1 == 0x2F) && (M2C_FIELD(arg0, s32 *, 0x24) == 0x22)) {
        if ((func_02059494(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x1C)) != 0) ||
            (func_02059494(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x28) - 1, M2C_FIELD(arg0, s32 *, 0x1C)) != 0)) {
            return 1;
        }
        return 0;
    }
    return func_020769dc(arg0);
}
