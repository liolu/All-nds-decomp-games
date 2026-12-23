/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202f5c8(s32 arg0, void *arg1) {
    if (arg1 != NULL) {
        if (M2C_FIELD(arg1, s32 *, 0x24) == 0x11) {
            return 1;
        }
        return 0;
    }
    return 0;
}
