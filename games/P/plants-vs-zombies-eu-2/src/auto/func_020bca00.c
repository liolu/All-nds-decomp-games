/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020bca00(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0) == 0xEF) && (M2C_FIELD(arg0, u8 *, 1) == 0xBB) && (M2C_FIELD(arg0, u8 *, 2) == 0xBF)) {
        return 1;
    }
    return 0;
}
