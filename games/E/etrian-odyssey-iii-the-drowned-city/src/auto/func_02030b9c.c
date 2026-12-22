/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020315ec();                      /* extern */

void func_02030b9c(s32 arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg1, s32 *, 0x1C);
    if (!(temp_r0 & 1)) {
        return;
    }
    temp_r0_2                    = (temp_r0 & ~1) | 4;
    M2C_FIELD(arg1, s32 *, 0x1C) = temp_r0_2;
    if (!(temp_r0_2 & 8)) {
        return;
    }
    func_020315ec(arg1);
}
