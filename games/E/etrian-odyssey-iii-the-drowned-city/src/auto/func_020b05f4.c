/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201bb9c();                                /* extern */
s32 func_020b02f0();                             /* extern */

s32 func_020b05f4(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_0201bb9c();
    if (func_020b02f0(arg0) == 1) {
        return temp_r4 + 0x3460 + arg0;
    }
    return 0;
}
