/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02083ca4();                              /* extern */

s32 func_020844d0(void) {
    if (M2C_FIELD(func_02083ca4(), s32 *, 0xE4) & 8) {
        return 1;
    }
    return 0;
}
