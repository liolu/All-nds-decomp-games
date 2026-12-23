/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020ff62c;

s32 func_ov000_01ff9f3c(void) {
    if (M2C_FIELD(&data_020ff62c, s32 *, 0x20) & 0x800) {
        return 1;
    }
    return 0;
}
