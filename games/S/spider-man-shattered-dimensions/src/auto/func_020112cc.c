/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_02011c7c();                           /* extern */
s32 func_02011c84();                             /* extern */

u16 func_020112cc(s32 arg0) {
    if (func_02011c84(arg0 + 0xA4) == 0x7FFFFFFF) {
        return 0U;
    }
    return M2C_FIELD(func_02011c7c(arg0 + 0xA4), u16 *, 0xA);
}
