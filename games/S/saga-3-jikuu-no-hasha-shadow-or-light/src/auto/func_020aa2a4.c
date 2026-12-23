/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204f010();                                /* extern */

s32 func_020aa2a4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        return func_0204f010();
    }
    return 0;
}
