/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02018be8(void *arg0) {
    u32 temp_r0;
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0xC);
    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    if (temp_r0 > temp_r1) {
        return temp_r0 - temp_r1;
    }
    return 0;
}
