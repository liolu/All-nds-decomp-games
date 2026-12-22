/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020c9464();                                /* extern */
void *func_020c94a8();                              /* extern */

s32 func_020c947c(void) {
    if (func_020c9464() == 0) {
        return 0;
    }
    if ((s32) M2C_FIELD(func_020c94a8(), s32 *, 0x134) >= 1) {
        return 1;
    }
    return 0;
}
