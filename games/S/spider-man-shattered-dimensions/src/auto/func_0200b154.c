/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0200b1a4();                             /* extern */

s32 func_0200b154(s32 arg0) {
    s32 temp_r5;

    if (arg0 == 0x7FFFFFFF) {
        return 0;
    }
    temp_r5 = func_0200b1a4(arg0 + 1);
    return temp_r5 - func_0200b1a4(arg0);
}
