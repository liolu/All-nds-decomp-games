/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203c0e0(void *arg0) {
    s32 temp_r3;

    temp_r3                       = M2C_FIELD(arg0, s32 *, 0xC04);
    M2C_FIELD(arg0, s32 *, 0xC04) = (s32) (temp_r3 + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC04) >= 0x80) {
        M2C_FIELD(arg0, s32 *, 0xC04) = 0;
    }
    return temp_r3;
}
