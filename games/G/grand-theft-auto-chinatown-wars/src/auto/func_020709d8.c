/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020709d8(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
    if (((temp_r1 == 3) && ((u32) M2C_FIELD(arg0, u8 *, 0xC7) <= 1U)) || (temp_r1 == 4)) {
        return 1;
    }
    return 0;
}
