/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_020b8404();             /* extern */
s32 func_020b8448();                        /* extern */

s32 func_020b8424(s32 arg0, M2C_UNK arg1) {
    s32 sp0;

    if (func_020b8404(arg0 + 0x59D0, arg1, &sp0) != 0) {
        return func_020b8448(arg0, sp0);
    }
    return 0;
}
