/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_01ff9fc4();               /* extern */

s32 func_020124c0(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r3 != 0) {
        func_01ff9fc4((arg1 << 5) + 0x06400000, temp_r3, M2C_FIELD(arg0, s32 *, 0x1C) << 5);
    }
    return M2C_FIELD(arg0, s32 *, 0x18);
}
