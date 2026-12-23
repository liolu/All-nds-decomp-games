/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c676c(void *arg0) {
    s32 *temp_r0;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x4C) <= 0) {
        return 0;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x40) == -1) || (temp_r0 = M2C_FIELD(arg0, s32 **, 0x20), (temp_r0 == NULL))) {
        return 1;
    }
    if (*temp_r0 == -1) {
        return 1;
    }
    return 0;
}
