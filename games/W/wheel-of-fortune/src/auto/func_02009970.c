/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020099c0();                             /* extern */

s32 func_02009970(s32 arg0) {
    s32 temp_r5;

    if (arg0 == 0x7FFFFFFF) {
        return 0;
    }
    temp_r5 = func_020099c0(arg0 + 1);
    return temp_r5 - func_020099c0(arg0);
}
