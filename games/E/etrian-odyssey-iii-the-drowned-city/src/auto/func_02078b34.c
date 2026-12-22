/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02031788();                    /* extern */

s32 func_02078b34(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) & 2) {
        func_02031788(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~3);
    }
    return 1;
}
