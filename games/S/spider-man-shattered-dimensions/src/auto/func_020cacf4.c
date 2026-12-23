/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02015584();                                /* extern */

s32 func_020cacf4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xF0) != 0) {
        return func_02015584();
    }
    return 0;
}
