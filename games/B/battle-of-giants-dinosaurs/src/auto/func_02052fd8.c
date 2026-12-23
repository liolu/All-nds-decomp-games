/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02052fd8(void *arg0, void *arg1) {
    u32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u32 *, 8);
    if (temp_r3 < (u32) M2C_FIELD(arg0, u32 *, 4)) {
        M2C_FIELD(temp_r3, u16 *, 0)                   = (u16) M2C_FIELD(arg1, u16 *, 0);
        M2C_FIELD(M2C_FIELD(arg0, u32 *, 8), u16 *, 2) = (u16) M2C_FIELD(arg1, u16 *, 2);
        M2C_FIELD(M2C_FIELD(arg0, u32 *, 8), u16 *, 4) = (u16) M2C_FIELD(arg1, u16 *, 4);
        M2C_FIELD(arg0, u32 *, 8)                      = (u32) (M2C_FIELD(arg0, u32 *, 8) + 8);
        return 1;
    }
    return 0;
}
