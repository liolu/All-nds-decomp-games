/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02101db0();                        /* extern */

s32 func_02104de8(void *arg0, void *arg1) {
    if ((arg0 == arg1) || (func_02101db0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 4)) == 0)) {
        return 1;
    }
    return 0;
}
