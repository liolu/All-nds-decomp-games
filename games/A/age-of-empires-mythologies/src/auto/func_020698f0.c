/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208b644();                                /* extern */
M2C_UNK func_0208b720();                    /* extern */

s32 func_020698f0(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r1 > 5) {
        temp_r4                      = temp_r1 - 1;
        M2C_FIELD(arg0, s32 *, 0x2C) = temp_r4;
        func_0208b720(func_0208b644(), (u16) ((temp_r4 << 5) | temp_r4 | (temp_r4 << 0xA)));
        return 0;
    }
    return 1;
}
