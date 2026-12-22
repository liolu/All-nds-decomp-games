/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201c680();                              /* extern */

s32 func_020cca8c(void) {
    if (M2C_FIELD(func_0201c680(), u8 *, 0x109) & 1) {
        return 1;
    }
    return 0;
}
