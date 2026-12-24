/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01fff3bc();                             /* extern */

s32 func_020798f4(s32 arg0) {
    s32 var_r4;

    if (func_01fff3bc(arg0 + 0x64) != 0) {
        var_r4 = arg0 + 0x64;
    } else {
        var_r4 = 0;
    }
    return var_r4;
}
