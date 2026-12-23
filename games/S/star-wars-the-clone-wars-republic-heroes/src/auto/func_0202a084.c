/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0202a084(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), void **, 4), void **, 0xB4), u8 *, 0x2E) =
        (u8) M2C_FIELD((arg0 + (temp_r1 * 4)), u8 *, 0x14);
    return 0;
}
