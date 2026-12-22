/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206769c();                              /* extern */

s32 func_020689a4(s32 arg0) {
    if (arg0 < 6) {
        return 1;
    }
    if (M2C_FIELD(func_0206769c(), s32 *, 0xB8) == 2) {
        return 1;
    }
    return 0;
}
