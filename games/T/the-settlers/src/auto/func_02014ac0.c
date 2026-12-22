#include "m2c.h"

s32 func_02014a80();                          /* extern */
s32 func_02014aa0();                          /* extern */
s32 func_02014b40();              /* extern */

s32 func_02014ac0(void *arg0, void *arg1) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r0;

    temp_r4 = func_02014a80(arg1);
    if (func_02014b40(M2C_FIELD(arg0, s32 *, 0), func_02014a80(arg0), M2C_FIELD(arg1, s32 *, 0), temp_r4) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return var_r0;
    }
    temp_r4_2 = func_02014aa0(arg0);
    if (func_02014b40(M2C_FIELD(arg0, s32 *, 4), temp_r4_2, M2C_FIELD(arg1, s32 *, 4), func_02014aa0(arg1)) != 0) {
        return 1;
    }
    return 0;
}
