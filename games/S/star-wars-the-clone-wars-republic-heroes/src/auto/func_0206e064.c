/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206e064(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r1 == 0) {
        return 0;
    }
    if ((s32) M2C_FIELD((arg0 + ((temp_r1 - 1) << 6)), s32 *, 0x20) < 0) {
        return 1;
    }
    return 0;
}
