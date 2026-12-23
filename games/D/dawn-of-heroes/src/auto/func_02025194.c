/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02025194(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        return M2C_FIELD(arg0, s32 *, 8);
    }
    return 0;
}
