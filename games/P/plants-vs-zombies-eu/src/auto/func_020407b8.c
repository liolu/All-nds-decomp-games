/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020407b8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x40) == 0) {
        M2C_FIELD(arg0, u8 *, 0x40) = 1U;
    }
    return 0;
}
