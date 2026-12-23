/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02001388();                             /* extern */
s32 func_02041e80();                                /* extern */

s32 *func_02041e64(s32 *arg0) {
    s32 var_r0;

    var_r0 = func_02001388(0x1008);
    if (var_r0 != 0) {
        var_r0 = func_02041e80();
    }
    *arg0 = var_r0;
    return arg0;
}
