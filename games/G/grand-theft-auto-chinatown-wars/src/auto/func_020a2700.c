/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02092d00();                        /* extern */
s32 func_020a24a0();                                /* extern */
s32 func_020a74c8();                             /* extern */

s32 func_020a2700(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020a24a0();
    if (func_02092d00(temp_r4, func_020a74c8(arg1)) == 0) {
        return 1;
    }
    return 0;
}
