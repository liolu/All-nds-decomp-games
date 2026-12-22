/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020b4cf0();                                /* extern */
void *func_020b54a4();                              /* extern */

s32 func_020b8084(void) {
    if ((func_020b4cf0() != 0) && (M2C_FIELD(func_020b54a4(), s32 *, 0x18) == 0)) {
        return 1;
    }
    return 0;
}
