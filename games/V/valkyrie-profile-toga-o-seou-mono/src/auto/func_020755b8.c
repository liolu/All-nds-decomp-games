/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

void func_020755b8(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0xFC);
    if (temp_r1 == 5) {
        return;
    }
    if (temp_r1 <= 1U) {
        return;
    }
    M2C_FIELD(arg0, u32 *, 0xFC) = 3U;
}
