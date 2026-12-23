/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02029a44(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        return (0x28 * M2C_FIELD(arg0, s32 *, 0)) + 4;
    }
    return 0;
}
