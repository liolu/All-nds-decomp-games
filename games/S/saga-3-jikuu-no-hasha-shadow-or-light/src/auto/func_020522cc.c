/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020522cc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        M2C_FIELD(arg0, u8 *, 4) = 0U;
        return 1;
    }
    return 0;
}
