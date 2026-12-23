/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02079ad8();                     /* extern */

s32 func_02079ab4(void *arg0) {
    if ((func_02079ad8(arg0, M2C_FIELD(arg0, s32 *, 4)) != 0) || (func_02079ad8(arg0, M2C_FIELD(arg0, s32 *, 8)) != 0)) {
        return 1;
    }
    return 0;
}
