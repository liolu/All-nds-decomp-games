/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_ov005_0215b4e4(s32, s32 *);                      /* extern */
s32 func_02093480(M2C_UNK);                         /* extern */

s32 *func_ov005_0215b52c(s32 *arg0) {
    s32 var_r0;

    var_r0 = func_02093480(0x28);
    if (var_r0 != 0) {
        var_r0 = func_ov005_0215b4e4(var_r0, arg0);
    }
    *arg0 = var_r0;
    return arg0;
}
