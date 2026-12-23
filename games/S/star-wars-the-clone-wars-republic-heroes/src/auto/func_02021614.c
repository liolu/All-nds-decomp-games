/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0207c888();                            /* extern */
s32 func_0207c8bc();                        /* extern */

s32 func_02021614(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r4;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r2;
    temp_r4                      = M2C_FIELD((arg0 + (temp_r2 * 4)), s32 *, 0x14);
    temp_r2_2                    = temp_r2 - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r2_2;
    func_0207c8bc(func_0207c8bc(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), void **, 0xB4), s32 *, 4),
                                M2C_FIELD((arg0 + (temp_r2_2 * 4)), s32 *, 0x14)),
                  temp_r4);
    func_0207c888();
    return 0;
}
