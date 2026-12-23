/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0202b8ec();                      /* extern */
M2C_UNK func_0202e400();               /* extern */

s32 func_02021264(void *arg0) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r2_2;
    u8 temp_r4;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r2;
    temp_r4                      = M2C_FIELD((arg0 + (temp_r2 * 4)), u8 *, 0x14);
    temp_r2_2                    = temp_r2 - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r2_2;
    temp_r0                      = M2C_FIELD(func_0202b8ec(M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), s32 *, 0xB4),
                                                           M2C_FIELD((arg0 + (temp_r2_2 * 4)), s32 *, 0x14)),
                                             s32 *, 0xB4);
    if (temp_r4 != 0) {
        func_0202e400(temp_r0, 1, 0);
    } else {
        func_0202e400(temp_r0, 0, 0);
    }
    return 0;
}
