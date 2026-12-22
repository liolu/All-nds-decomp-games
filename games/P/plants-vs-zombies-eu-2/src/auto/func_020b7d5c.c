/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020b7d5c(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) >= (s32) M2C_FIELD(arg0, s32 *, 0x10)) {
        return 1;
    }
    return 0;
}
