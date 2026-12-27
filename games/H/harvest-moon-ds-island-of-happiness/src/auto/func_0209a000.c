#include "m2c.h"

M2C_UNK func_020a3440();                /* extern */
M2C_UNK func_020a3e38();                /* extern */

void func_0209a000(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2D4);
    if (temp_r0 != 0) {
        func_020a3440(temp_r0, 0);
        M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
    }
    func_020a3e38(M2C_FIELD(arg0, s32 *, 0x2B8), 0);
}
