/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02012178();               /* extern */

s32 func_020c4ab0(void *arg0, void *arg1) {
    if (func_02012178(arg0 + 4, arg1 + 4, 6) != 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u16 *, 0x48) == M2C_FIELD(arg1, u16 *, 0x48)) {
        return 1;
    }
    return 0;
}
