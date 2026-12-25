/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202a878();
s32 func_0202b1e4();
s32 func_0202b450();
s32 func_0202abc0();
s32 func_0202b100(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;

    temp_r0_2 = func_0202a878(arg0);
    if (temp_r0_2 == 0) {
        return 2;
    }
    temp_r0 = func_0202b1e4((s32) M2C_FIELD(temp_r0_2, u16 *, 4), arg1, arg2, arg3, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    temp_r0_3 = M2C_FIELD(temp_r0_2, s32 *, 0);
    if (arg1 & 1) {
        var_r0 = func_0202b450(temp_r0_3, arg2, arg3);
        if (var_r0 == 0) {
            return 6;
        }
        goto block_8;
    }
    var_r0 = func_0202abc0(temp_r0_3);
block_8:
    if (arg4 != 0) {
        *arg4 = var_r0;
    }
    return 0;
}
