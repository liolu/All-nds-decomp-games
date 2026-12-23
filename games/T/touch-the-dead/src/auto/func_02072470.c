/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02053764();                        /* extern */

s32 func_02072470(void) {
    s32 var_r0;

    var_r0 = func_02053764(1, 0x58);
    if (var_r0 == 0) {
        var_r0 = 0;
    }
    return var_r0;
}
