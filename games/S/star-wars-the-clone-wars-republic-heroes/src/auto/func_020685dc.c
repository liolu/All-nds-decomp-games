/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020685ac();                            /* extern */

s32 func_020685dc(void *arg0) {
    s32 temp_r0;

    func_020685ac();
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
    return M2C_FIELD((arg0 + (temp_r0 * 4)), s32 *, 0x14);
}
