/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020d76c8(void *arg0, s32 arg1) {
    s32 *var_r2;

    if (((u32) (M2C_FIELD(arg0, s32 *, 0x1818) << 0x1F) >> 0x1F) != 0) {
        var_r2 = (s32 *) 0x04000000;
    } else {
        var_r2 = (s32 *) 0x04001000;
    }
    if (arg1 != 0) {
        *var_r2 |= 0x1000;
        return;
    }
    *var_r2 &= ~0x1000;
}
