/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0207af0c(s32 arg0, s32 arg1) {
    if (arg1 < 3) {
        return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 4);
    }
    return 0;
}
