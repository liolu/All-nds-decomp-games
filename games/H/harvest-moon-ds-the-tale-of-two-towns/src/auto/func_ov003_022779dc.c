/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02276590(); /* extern */
s32 func_ov003_022774e0();                          /* extern */

s32 func_ov003_022779dc(void *arg0) {
    s32 var_r0;
    s32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 1) {
        if (func_ov003_022774e0() != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    var_r4                      = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 5;
    if (func_ov003_02276590(arg0, 0, 0, 0) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
