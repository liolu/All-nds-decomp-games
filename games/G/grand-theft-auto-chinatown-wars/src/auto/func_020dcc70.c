/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020dcbfc();                                /* extern */

s32 func_020dcc70(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_020dcbfc();
    if (temp_r0 != -1) {
        return arg0 + (0x1A8 * temp_r0);
    }
    return 0;
}
