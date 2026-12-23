/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020c27d8(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x3A0) = (s32) M2C_FIELD(arg1, s32 *, 0x2C);
        return 1;
    }
    return 0;
}
