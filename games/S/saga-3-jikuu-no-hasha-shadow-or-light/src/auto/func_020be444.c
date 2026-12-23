/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_020be444(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xB8) != 0) {
        return arg0 + 0xB0;
    }
    return arg0 + 0x58;
}
