/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u32 func_020189dc();                     /* extern */
s32 func_02018a0c();                                /* extern */

s32 func_020189b0(void *arg0) {
    u32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, u32 *, 8);
    if (func_020189dc(arg0, func_02018a0c()) < temp_r4) {
        return 1;
    }
    return 0;
}
