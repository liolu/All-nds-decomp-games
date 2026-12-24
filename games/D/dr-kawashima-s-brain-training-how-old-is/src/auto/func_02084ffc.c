/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02085df8();                        /* extern */

s32 func_02084ffc(s32 arg0) {
    s32 var_r0;

    var_r0 = func_02085df8(arg0, M2C_FIELD(arg0, s32 *, 4));
    if (var_r0 != 9) {
    loop_2:
        if ((var_r0 >> 8) != 0) {
            M2C_FIELD(arg0, s32 *, 4) += 1;
            var_r0 = func_02085df8(arg0, M2C_FIELD(arg0, s32 *, 4));
            if (var_r0 != 9) {
                goto loop_2;
            }
        }
    }
    if (var_r0 == 9) {
        M2C_FIELD(arg0, s32 *, 4) -= 2;
        return 1;
    }
    return 2;
}
