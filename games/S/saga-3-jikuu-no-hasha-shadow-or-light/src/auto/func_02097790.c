/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0209231c();               /* extern */
M2C_UNK func_0209ebc4();           /* extern */

s32 func_02097790(void *arg0) {
    M2C_UNK sp0;

    if (M2C_FIELD(arg0, s32 *, 0xD4) != 1) {
        func_0209ebc4(&sp0, arg0);
        if (func_0209231c(arg0 + 0x11C, &sp0) != 0) {
            return 1;
        }
    }
    return 0;
}
