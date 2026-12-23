/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206c61c();                      /* extern */

s32 func_02003820(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;
    s8 var_r1;
    u8 temp_r4;
    void *temp_r0;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r2;
    temp_r4                      = M2C_FIELD((arg0 + (temp_r2 * 4)), u8 *, 0x14);
    temp_r2_2                    = temp_r2 - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r2_2;
    temp_r0 =
        func_0206c61c(M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), s32 *, 4), M2C_FIELD((arg0 + (temp_r2_2 * 4)), s32 *, 0x14));
    if (temp_r4 == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(temp_r0, s8 *, 0xC1) = var_r1;
    return 0;
}
