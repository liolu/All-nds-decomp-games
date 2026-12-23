/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020949d0(void *arg0, s32 *arg1) {
    if ((s32) M2C_FIELD(arg0, s32 *, 8) <= (s32) *arg1) {
        return 1;
    }
    return 0;
}
