/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02008758(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x50);
    if ((temp_r1 > 0) && (temp_r1 < (s32) M2C_FIELD(arg0, s32 *, 0x5C))) {
        return 1;
    }
    return 0;
}
