/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202c354();                        /* extern */

void *func_020c0e74(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x3C0) = func_0202c354(arg0 + 0x210, arg0 + 0x1F8);
    return arg0 + 0x3C0;
}
