/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0203a198(void *arg0) {
    if (arg0 == NULL) {
        return NULL;
    }
    if ((M2C_FIELD(arg0, u8 *, 4) == 0) && (M2C_FIELD(arg0, u8 *, 5) == 0)) {
        return NULL;
    }
    return arg0 + M2C_FIELD(arg0, s32 *, 0x58);
}
