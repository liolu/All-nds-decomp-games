/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020120dc();                             /* extern */

s32 func_020120e0(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020120dc();
    if (temp_r4 == func_020120dc(arg1)) {
        return 1;
    }
    return 0;
}
