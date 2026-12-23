/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02035e38(void **arg0) {
    void *temp_r1;

    temp_r1 = *arg0;
    if (M2C_FIELD(temp_r1, s32 *, 8) != 0) {
        return M2C_FIELD(temp_r1, s32 *, 0);
    }
    return 0x7FFFFFFF;
}
