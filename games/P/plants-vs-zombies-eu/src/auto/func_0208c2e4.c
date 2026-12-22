/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0208c2e4(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0xDC) != 0) || ((u32) (M2C_FIELD(arg0, s32 *, 0x28) - 1) <= 2U)) {
        return 1;
    }
    return 0;
}
