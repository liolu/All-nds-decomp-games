/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02088534(void *arg0) {
    s32 temp_r1;

    temp_r1 = *M2C_FIELD(arg0, s32 **, 8);
    if ((temp_r1 == 0x2237D4) || (temp_r1 == 0x7B97EBB5)) {
        return 1;
    }
    return 0;
}
