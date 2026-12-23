/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020174c8();                                /* extern */

s32 func_020174a0(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_020174c8();
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x264) = (s32) (M2C_FIELD(arg0, s32 *, 0x264) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x264) >= 4) {
        M2C_FIELD(arg0, s32 *, 0x264) = 0;
    }
    return temp_r0;
}
