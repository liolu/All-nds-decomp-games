/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02088384();                                /* extern */

s32 func_02078454(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = func_02088384();
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 > temp_r1) {
        return 2;
    }
    if (temp_r0 < temp_r1) {
        return 1;
    }
    return 0;
}
