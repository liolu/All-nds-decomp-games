/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02057900();                                /* extern */
M2C_UNK func_02057938();            /* extern */

s32 func_020573ac(void *arg0) {
    if (func_02057900() != 2) {
        func_02057938(arg0, 0x1E, 1);
        M2C_FIELD(arg0, s32 *, 0x10) = 1;
        return 0;
    }
    return 1;
}
