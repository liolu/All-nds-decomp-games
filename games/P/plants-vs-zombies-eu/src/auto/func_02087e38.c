/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02054b8c();                                /* extern */
s32 func_02065f08();                   /* extern */

s32 func_02087e38(void *arg0) {
    if (func_02054b8c() == 0) {
        return 0;
    }
    if (M2C_FIELD(
            ((func_02065f08(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8) + 0x4B, M2C_FIELD(arg0, s32 *, 0xC)) * 0x18) +
             M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(arg0, s32 *, 0x1C) * 4)),
            s32 *, 0x700) == 4) {
        return 1;
    }
    return 0;
}
