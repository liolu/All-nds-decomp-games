/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0201c418(void *arg0, s32 *arg1, s32 arg2) {
    if ((*arg1 == M2C_FIELD(arg0, s32 *, 8)) && ((arg2 == M2C_FIELD(arg0, s32 *, 4)) || (arg2 == 0xE))) {
        return 1;
    }
    return 0;
}
