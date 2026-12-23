/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02015f40();                                /* extern */
s32 func_02015f74();                        /* extern */

s32 func_02015f54(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_02015f40();
    temp_r0 = func_02015f74(arg0, arg2);
    if (temp_r0 < 0) {
        return 0;
    }
    return temp_r4 + temp_r0;
}
