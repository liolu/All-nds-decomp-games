/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 _ZN13TownPartyDraw6getMaxEii();         /* extern */
s32 _ZN13TownPartyDraw6getMinEii();         /* extern */
s32 _s32_div_f();                        /* extern */
s32 func_02069738();                             /* extern */

s32 func_02069540(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 var_r6;

    var_r4 = arg2;
    var_r6 = arg0;
    if (var_r4 < 0) {
        var_r4 = _ZN13TownPartyDraw6getMaxEii(_s32_div_f(func_02069738(arg1 - var_r6), 0 - var_r4), 1);
    }
    if (var_r6 != arg1) {
        if (var_r6 > arg1) {
            var_r6 = _ZN13TownPartyDraw6getMaxEii(arg1, var_r6 - var_r4);
        } else {
            var_r6 = _ZN13TownPartyDraw6getMinEii(arg1, var_r6 + var_r4);
        }
    }
    return var_r6;
}
