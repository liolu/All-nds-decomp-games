/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202d78c();                /* extern */

void func_0201da9c(void *arg0) {
    if (func_0202d78c(0, 1) != 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = 1;
    }
}
