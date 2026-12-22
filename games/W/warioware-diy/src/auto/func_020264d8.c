/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020264d8(void **arg0) {
    void *temp_r0;

    temp_r0 = *arg0;
    if ((M2C_FIELD(temp_r0, u8 *, 0x31AC) != 0) && (M2C_FIELD(temp_r0, u8 *, 0x3116) == 0)) {
        return 1;
    }
    return 0;
}
