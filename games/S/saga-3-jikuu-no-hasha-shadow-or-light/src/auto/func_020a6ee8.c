/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020aa4c4();                                /* extern */

s32 func_020a6ee8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        return func_020aa4c4();
    }
    return 0;
}
