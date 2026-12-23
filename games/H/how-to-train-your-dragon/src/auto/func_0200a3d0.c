/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200a418();                             /* extern */

s32 func_0200a3d0(s32 arg0) {
    s32 temp_r5;

    if (arg0 == 0x7FFFFFFF) {
        return 0;
    }
    temp_r5 = func_0200a418(arg0 + 1);
    return temp_r5 - func_0200a418(arg0);
}
