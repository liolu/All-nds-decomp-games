/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020746c4(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x3C) == 0x30) && (M2C_FIELD(arg0, s32 *, 0x54) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
}
