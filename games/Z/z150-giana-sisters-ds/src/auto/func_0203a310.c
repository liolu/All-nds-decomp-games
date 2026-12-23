/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0202b988();                        /* extern */

s32 func_0203a310(void *arg0) {
    if (func_0202b988(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 8)) != 0) {
        return 1;
    }
    return 0;
}
