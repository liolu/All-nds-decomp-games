/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02021b50();                    /* extern */

s32 func_02021e68(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    func_02021b50(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14) - 1);
    return 1;
}
