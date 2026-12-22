/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020b1500();                                /* extern */

s32 func_020ad36c(void **arg0) {
    if (func_020b1500() == 0) {
        return 0;
    }
    if ((s32) (M2C_FIELD(M2C_FIELD(*arg0, void **, 0x688), s16 *, 0x10C) - 0x3E8) < 0xA) {
        return 1;
    }
    return 0;
}
