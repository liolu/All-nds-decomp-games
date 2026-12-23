/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204d90c(void *arg0, void *arg1) {
    if (arg0 == arg1) {
        return 1;
    }
    if ((M2C_FIELD(arg0, s16 *, 4) != M2C_FIELD(arg1, s16 *, 4)) || (M2C_FIELD(arg0, s16 *, 6) != M2C_FIELD(arg1, s16 *, 6))) {
        return 0;
    }
    return 1;
}
