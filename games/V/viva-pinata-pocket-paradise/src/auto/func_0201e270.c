/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201e270(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x130);
    if ((temp_r0 > 0x5E) && (temp_r0 < 0x80) && ((temp_r0 <= 0x7A) || (temp_r0 >= 0x7F))) {
        return 1;
    }
    return 0;
}
