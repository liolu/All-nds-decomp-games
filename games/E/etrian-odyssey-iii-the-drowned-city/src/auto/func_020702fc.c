/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206f7ac();                              /* extern */

s32 func_020702fc(void) {
    if (func_0206f7ac() == NULL) {
        return 0;
    }
    if ((s32) M2C_FIELD(func_0206f7ac(), s32 *, 0x1E8) >= 2) {
        return 1;
    }
    return 0;
}
