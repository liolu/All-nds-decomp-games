/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_0204d5f8();                   /* extern */
s32 func_0205a200();   /* extern */

s32 func_020b4dbc(s32 arg0, M2C_UNK arg1) {
    s32 sp4;

    if (func_0205a200(arg0 + 0x6D7C, arg1, &sp4, 0, 1) != 0) {
        return func_0204d5f8(arg0 + 0x7720, sp4 * 4, 4);
    }
    return -1;
}
