/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020ad114();                             /* extern */

s32 func_020a55a8(u16 *arg0) {
    if (func_020ad114(*arg0) == 0) {
        return 1;
    }
    return 0;
}
