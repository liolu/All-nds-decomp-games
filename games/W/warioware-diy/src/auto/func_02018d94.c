/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02018a0c();                                /* extern */
u32 func_02018dc0();                     /* extern */

s32 func_02018d94(void *arg0) {
    u32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, u32 *, 8);
    if (func_02018dc0(arg0, func_02018a0c()) < temp_r4) {
        return 1;
    }
    return 0;
}
