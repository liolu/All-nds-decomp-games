/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0202364c(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0xF8E) != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0xF84);
        if (temp_r0 != 0) {
            return temp_r0;
        }
    }
    return 0;
}
