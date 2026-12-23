/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02052524(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x718) == 0x85D7FD1F) {
        return 1;
    }
    return 0;
}
