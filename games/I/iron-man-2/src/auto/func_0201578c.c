/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201578c(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((temp_r0 == 1) || (temp_r0 == 6)) {
        return 1;
    }
    return 0;
}
