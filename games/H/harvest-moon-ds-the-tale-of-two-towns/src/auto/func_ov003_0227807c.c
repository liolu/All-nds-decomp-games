/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02277404();          /* extern */
s32 func_ov003_022774e0();                          /* extern */
s32 func_ov003_02277520();              /* extern */

s32 func_ov003_0227807c(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r4;

    if (arg2 != 2) {
        if (func_ov003_022774e0() != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    var_r4 = 0;
    if (func_ov003_02277520(arg0, func_ov003_02277404(arg1, 0)) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
