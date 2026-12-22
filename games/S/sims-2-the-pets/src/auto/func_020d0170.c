/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d0170(void *arg0) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r3 != -1) {
        return M2C_FIELD(arg0, s32 *, 0x20) | (0xFFFF & (temp_r3 >> 3));
    }
    return M2C_FIELD(arg0, s32 *, 0x20);
}
