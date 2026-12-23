/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f0880(void **arg0, s32 *arg1) {
    void *temp_r2;

    if ((arg0 == NULL) || (temp_r2 = *arg0, (temp_r2 == NULL))) {
        return 2;
    }
    if (M2C_FIELD(temp_r2, s32 *, 0x108) != 0) {
        *arg1 = 0;
        return 0;
    }
    *arg1 = M2C_FIELD(temp_r2, s32 *, 0x5D0);
    return 0;
}
