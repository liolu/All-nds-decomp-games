/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02074d60(s16 *arg0, void *arg1, s32 arg2) {
    s32 temp_r1;

    if (arg2 != 0) {
        temp_r1 = M2C_FIELD(arg1, s32 *, 0);
        if (temp_r1 == 0) {
            if (*arg0 == 1) {
                return 5;
            }
            return 7;
        }
        if (temp_r1 < 0) {
            return 5;
        }
        return 7;
    }
    if ((s32) M2C_FIELD(arg1, s32 *, 4) <= 0) {
        return 3;
    }
    return 1;
}
