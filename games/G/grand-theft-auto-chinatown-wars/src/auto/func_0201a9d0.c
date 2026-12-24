/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201a9ec();                                /* extern */

s32 func_0201a9d0(void *arg0) {
    if (func_0201a9ec() != 0) {
        return M2C_FIELD(arg0, s32 *, 0xEBC);
    }
    return -1;
}
