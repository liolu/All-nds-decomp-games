/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020a466c(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0xD4) == 1) {
        return 1;
    }
    return 0;
}
