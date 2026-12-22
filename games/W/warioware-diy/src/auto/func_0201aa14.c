/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0201aa14(void *arg0, u32 arg1) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((temp_r3 != 0) && (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0x18))) {
        return (M2C_FIELD(arg0, s32 *, 0x1C) * arg1) + temp_r3;
    }
    return 0;
}
