/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02120f00(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x100);
    if (temp_r4 >= 0xFE) {
        return 0;
    }
    if ((arg1 < 1) || (arg1 > 0xFE)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x100)   = (s32) (temp_r4 + 1);
    *(s8 *) ((s8 *) arg0 + temp_r4) = (s8) arg1;
    return 1;
}
