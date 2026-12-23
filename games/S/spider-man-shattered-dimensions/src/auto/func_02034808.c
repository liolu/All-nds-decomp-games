/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_02034808(void *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= (s32) (M2C_FIELD(arg0, u16 *, 2) + 1))) {
        return NULL;
    }
    return arg0 + 4 + arg1;
}
