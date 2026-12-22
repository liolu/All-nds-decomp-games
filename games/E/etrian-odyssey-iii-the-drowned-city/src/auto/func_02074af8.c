/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02074af8(void *arg0) {
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 4) == 0xA) && (M2C_FIELD(arg0, u8 *, 0xCA) != 0)) {
        return 1;
    }
    return 0;
}
