/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202d728(void *arg0, u32 arg1) {
    if (arg1 >= 3U) {
        return 0;
    }
    M2C_FIELD(arg0, u32 *, 0x28) = arg1;
    return 1;
}
