/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0200a6fc();                             /* extern */

s32 func_0200a6b4(s32 arg0) {
    s32 temp_r5;

    if (arg0 == 0x7FFFFFFF) {
        return 0;
    }
    temp_r5 = func_0200a6fc(arg0 + 1);
    return temp_r5 - func_0200a6fc(arg0);
}
