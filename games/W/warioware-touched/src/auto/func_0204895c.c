/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0204895c(void *arg0) {
    s8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s8 *, 0x2249);
    if (((temp_r1 != 0) && ((s32) temp_r1 >= 0)) || (M2C_FIELD(arg0, s8 *, 0x2248) != 0)) {
        return 1;
    }
    return 0;
}
