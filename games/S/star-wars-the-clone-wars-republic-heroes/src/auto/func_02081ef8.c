/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02066aa4();                           /* extern */
s32 func_0206ab28();                             /* extern */
s32 func_0206b7cc();              /* extern */

s32 func_02081ef8(s32 *arg0) {
    s32 var_r4;

    var_r4 = func_0206ab28(0x10);
    if (var_r4 != 0) {
        var_r4 = func_0206b7cc(var_r4, func_02066aa4(arg0), *arg0, 0);
    }
    return var_r4;
}
