/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0207c888();                            /* extern */
s32 func_0207c8bc();                        /* extern */

s32 func_0202b20c(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    if (func_0207c8bc(M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), s32 *, 4), M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14)) !=
        0) {
        func_0207c888();
    }
    return 0;
}
