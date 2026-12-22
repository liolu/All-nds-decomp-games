/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020c6274();                  /* extern */

s16 func_020c6cc8(M2C_UNK arg0, void *arg1) {
    if (!(M2C_FIELD(arg1, s32 *, 0xE4) & 0x20)) {
        return -1;
    }
    return M2C_FIELD(func_020c6274(arg0, M2C_FIELD(arg1, s16 *, 0xEC)), s16 *, 8);
}
