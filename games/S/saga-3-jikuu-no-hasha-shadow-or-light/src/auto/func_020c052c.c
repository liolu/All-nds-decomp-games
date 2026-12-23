/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_020c052c(void *arg0, u32 arg1) {
    if (arg1 >= 0x30U) {
        return NULL;
    }
    if ((s32) arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x214)) {
        return NULL;
    }
    return arg0 + 0x218 + (0xC * arg1);
}
